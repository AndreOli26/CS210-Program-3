<<<<<<< HEAD

// HashMap.tpp -- implementation of HashMap<V>. Included at the end of HashMap.h.
//
// Name: Andre Oliver
// SDSU ID: 132940571
//
// Every function below is a stub that compiles but does nothing useful.
// Replace each TODO with your implementation.

template <class V>
HashMap<V>::HashMap() : HashMap(DEFAULT_BUCKETS) {}

template <class V>
HashMap<V>::HashMap(std::size_t initialBuckets) {
    // TODO
    if (initialBuckets == 0) {
        throw std::invalid_argument("initialBuckets must be greater than 0");
    }
    numOfBuckets_ = initialBuckets;
    numElements_ = 0;
    buckets_ = new Node*[initialBuckets]();

}

template <class V>
HashMap<V>::~HashMap() {
    // TODO
    for (std::size_t i = 0; i < numOfBuckets_; i++) {
        Node* curr = buckets_[i];
        while (curr != nullptr) {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
    }
    delete[] buckets_;
    buckets_ = nullptr;
    numOfBuckets_ = 0;
    numElements_ = 0;
}

template <class V>
bool HashMap<V>::put(const std::string& key, const V& value) {
    // TODO
    if (numOfBuckets_ == 0) {return false;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    while (curr != nullptr) {
        if (curr->key == key) {
            curr->value = value;
            return true;
        }
        curr = curr->next;
    }
    Node* newNode = new Node(key, value, buckets_[buck]);
    buckets_[buck] = newNode;
    numElements++;

    if (loadFactor() > 2.0) {
        rehash(numOfBuckets_ * 2);
    }

    return false;
}

template <class V>
std::optional<V> HashMap<V>::get(const std::string& key) const {
    // TODO
    if (numOfBuckets_ == 0) {return std::nullopt;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    while (curr != nullptr) {
        if (curr->value == key) {
            return curr->value;
        }
        curr = curr->next;
    }
    return std::nullopt;

}

template <class V>
bool HashMap<V>::contains(const std::string& key) const {
    // TODO
    if (numOfBuckets_ == 0) {return false;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    while (curr != nullptr) {
        if (curr->value == key) {
            return true;
        }
        curr = curr->next;
    }
    return false;
}

template <class V>
bool HashMap<V>::remove(const std::string& key) {
    // TODO
    if (numOfBuckets_ == 0) {return false;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    Node* prev = nullptr;
    while (curr != nullptr) {
        if (curr->value == key) {
            if (prev == nullptr) {
                buckets_[buck] = curr->next;
            }else {
                prev->next = curr->next;
            }
            delete curr;
            --numElements_;
            return true;
        }
        prev = curr;
        curr = curr->next;
    }
    return false;
}

template <class V>
std::size_t HashMap<V>::size() const {
    return size_;
}

template <class V>
bool HashMap<V>::empty() const {
    return size_ == 0;
}

template <class V>
std::size_t HashMap<V>::bucketCount() const {
    return buckets_.size();
}

template <class V>
double HashMap<V>::loadFactor() const {
    // TODO
    return size() / bucketCount();
}

template <class V>
std::size_t HashMap<V>::longestChain() const {
    // TODO
    std::size_t longest{0};
    for (size_t i = 0; i < buckets_.size(); i++) {
        std::size_t currLongest = 0;
        Node* curr = buckets_[i];
        while (curr != nullptr) {
            currLongest++;
            curr = curr->next;
        }
        if (currLongest > longest) {
            longest = currLongest;
        }
    }
    return longest;
}

template <class V>
std::size_t HashMap<V>::hashString(const std::string& s) {
    // TODO: design your own hash function. Do not call std::hash.
    // Justify your choice in your report.
    int total{0}; //total value when adding all the characters in s
    for (char c : s) { //go through each character
        total += static_cast<int>(c); //cast each character into int equivalent, add to total
    }
    return total % numBuckets_; //returns its key
}

template <class V>
void HashMap<V>::rehash(std::size_t newBucketCount) {
    // TODO
    if (newBucketCount == 0) { return; }

    Node** newBuckets = new Node*[newBucketCount]();
    std::size_t oldNumOfBuckets_ = numOfBuckets_;
    numOfBuckets_ = newBucketCount;

    for (std::size_t i{0}; i < oldNumOfBuckets_; i++) {
        Node* curr = buckets_[i];
        while (curr != nullptr) {
            Node* next = curr->next;
            std::size_t newIndex = hashString(curr->value);
            curr->next = newBuckets[newIndex];
            curr = next;
        }
    }

    delete[] buckets_;
    buckets_ = newBuckets;

}

// HashMap.tpp -- implementation of HashMap<V>. Included at the end of HashMap.h.
//
// Name: Andre Oliver
// SDSU ID: 132940571
//
// Every function below is a stub that compiles but does nothing useful.
// Replace each TODO with your implementation.

template <class V>
HashMap<V>::HashMap() : HashMap(DEFAULT_BUCKETS) {}

template <class V>
HashMap<V>::HashMap(std::size_t initialBuckets) {
    // TODO
    if (initialBuckets <= 0) {
        throw std::invalid_argument("initialBuckets must be greater than 0");
    }
    numBuckets_ = initialBuckets;
    numElements_ = 0;
    buckets_ = new Node*[initialBuckets]();
}

template <class V>
HashMap<V>::~HashMap() {
    // TODO
    Node* current = buckets_[i];
    while (current != nullptr) {
        Node* next = current->next;
        delete current;
        current = next;
    }
    delete[] buckets_;
    buckets_ = nullptr;
    numBuckets_ = 0;
    numElements_ = 0;

}

template <class V>
bool HashMap<V>::put(const std::string& key, const V& value) {
    // TODO
    if (buckets_[key] != nullptr) {
        buckets_[key]->value = value;
        return true;
    }else {
        buckets_[key] = value;
        return false;
    }
}

template <class V>
std::optional<V> HashMap<V>::get(const std::string& key) const {
    // TODO
    if (buckets_[key] != nullptr) {
        return buckets_[key]->value;
    }else {
        return std::nullopt;
    }
}

template <class V>
bool HashMap<V>::contains(const std::string& key) const {
    // TODO
    (void)key;
    Node* current = buckets_[i];
    while (current != nullptr) {
        if (current->value == key) {
            return true;
        }
        current = current->next;
    }
    return false;
}

template <class V>
bool HashMap<V>::remove(const std::string& key) {
    // TODO
    if (buckets_[key] != nullptr) {
        buckets_[key]->value = null;
        return true;
    }
    return false;
}

template <class V>
std::size_t HashMap<V>::size() const {
    return size_;
}

template <class V>
bool HashMap<V>::empty() const {
    return size_ == 0;
}

template <class V>
std::size_t HashMap<V>::bucketCount() const {
    return buckets_.size();
}

template <class V>
double HashMap<V>::loadFactor() const {
    // TODO
    return size() / bucketCount();
}

template <class V>
std::size_t HashMap<V>::longestChain() const {
    // TODO
    int count = 0;
    Node* current = buckets_[i];
    while (current != nullptr) {
        if (current->value != null) {
            ++count;
        }else {∞
            count = 0;
        }
        current = current->next;
    }
    return count;
}

template <class V>
std::size_t HashMap<V>::hashString(const std::string& s) {
    // TODO: design your own hash function. Do not call std::hash.
    // Justify your choice in your report.
    int total{0}; //total value when adding all the characters in s
    for (char c : s) { //go through each character
        total += static_cast<int>(c); //cast each character into int equivalent, add to total
    }
    return total % numBuckets_; //returns its key
}

template <class V>
void HashMap<V>::rehash(std::size_t newBucketCount) {
    // TODO
    numBuckets_ = newBucketCount;
}

=======
// HashMap.tpp -- implementation of HashMap<V>. Included at the end of HashMap.h.
//
// Name: Andre Oliver
// SDSU ID: 132940571
//
// Every function below is a stub that compiles but does nothing useful.
// Replace each TODO with your implementation.

template <class V>
HashMap<V>::HashMap() : HashMap(DEFAULT_BUCKETS) {}

template <class V>
HashMap<V>::HashMap(std::size_t initialBuckets) {
    // TODO
    if (initialBuckets == 0) {
        throw std::invalid_argument("initialBuckets must be greater than 0");
    }
    numOfBuckets_ = initialBuckets;
    numElements_ = 0;
    buckets_ = new Node*[initialBuckets]();

}

template <class V>
HashMap<V>::~HashMap() {
    // TODO
    for (std::size_t i = 0; i < numOfBuckets_; i++) {
        Node* curr = buckets_[i];
        while (curr != nullptr) {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
    }
    delete[] buckets_;
    buckets_ = nullptr;
    numOfBuckets_ = 0;
    numElements_ = 0;
}

template <class V>
bool HashMap<V>::put(const std::string& key, const V& value) {
    // TODO
    if (numOfBuckets_ == 0) {return false;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    while (curr != nullptr) {
        if (curr->key == key) {
            curr->value = value;
            return true;
        }
        curr = curr->next;
    }
    Node* newNode = new Node(key, value, buckets_[buck]);
    buckets_[buck] = newNode;
    numElements++;

    if (loadFactor() > 2.0) {
        rehash(numOfBuckets_ * 2);
    }

    return false;
}

template <class V>
std::optional<V> HashMap<V>::get(const std::string& key) const {
    // TODO
    if (numOfBuckets_ == 0) {return std::nullopt;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    while (curr != nullptr) {
        if (curr->value == key) {
            return curr->value;
        }
        curr = curr->next;
    }
    return std::nullopt;

}

template <class V>
bool HashMap<V>::contains(const std::string& key) const {
    // TODO
    if (numOfBuckets_ == 0) {return false;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    while (curr != nullptr) {
        if (curr->value == key) {
            return true;
        }
        curr = curr->next;
    }
    return false;
}

template <class V>
bool HashMap<V>::remove(const std::string& key) {
    // TODO
    if (numOfBuckets_ == 0) {return false;}

    std::size_t buck = hashString(key);
    Node* curr = buckets_[buck];
    Node* prev = nullptr;
    while (curr != nullptr) {
        if (curr->value == key) {
            if (prev == nullptr) {
                buckets_[buck] = curr->next;
            }else {
                prev->next = curr->next;
            }
            delete curr;
            --numElements_;
            return true;
        }
        prev = curr;
        curr = curr->next;
    }
    return false;
}

template <class V>
std::size_t HashMap<V>::size() const {
    return size_;
}

template <class V>
bool HashMap<V>::empty() const {
    return size_ == 0;
}

template <class V>
std::size_t HashMap<V>::bucketCount() const {
    return buckets_.size();
}

template <class V>
double HashMap<V>::loadFactor() const {
    // TODO
    return size() / bucketCount();
}

template <class V>
std::size_t HashMap<V>::longestChain() const {
    // TODO
    std::size_t longest{0};
    for (size_t i = 0; i < buckets_.size(); i++) {
        std::size_t currLongest = 0;
        Node* curr = buckets_[i];
        while (curr != nullptr) {
            currLongest++;
            curr = curr->next;
        }
        if (currLongest > longest) {
            longest = currLongest;
        }
    }
    return longest;
}

template <class V>
std::size_t HashMap<V>::hashString(const std::string& s) {
    // TODO: design your own hash function. Do not call std::hash.
    // Justify your choice in your report.
    int total{0}; //total value when adding all the characters in s
    for (char c : s) { //go through each character
        total += static_cast<int>(c); //cast each character into int equivalent, add to total
    }
    return total % numBuckets_; //returns its key
}

template <class V>
void HashMap<V>::rehash(std::size_t newBucketCount) {
    // TODO
    if (newBucketCount == 0) { return; }

    Node** newBuckets = new Node*[newBucketCount]();
    std::size_t oldNumOfBuckets_ = numOfBuckets_;
    numOfBuckets_ = newBucketCount;

    for (std::size_t i{0}; i < oldNumOfBuckets_; i++) {
        Node* curr = buckets_[i];
        while (curr != nullptr) {
            Node* next = curr->next;
            std::size_t newIndex = hashString(curr->value);
            curr->next = newBuckets[newIndex];
            curr = next;
        }
    }

    delete[] buckets_;
    buckets_ = newBuckets;

}
>>>>>>> 36b1d78 (Second  commit, did some initial coding)
