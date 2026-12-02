
// TreeMap.tpp -- implementation of TreeMap<K, V>. Included at the end of TreeMap.h.
//
// Name: Andre Oliver
// SDSU ID: 132940571
//
// Every function below is a stub that compiles but does nothing useful.
// Replace each TODO with your implementation. Most of these are easiest to
// write with recursive private helpers that you declare in TreeMap.h.

#include <stdexcept>

template <std::totally_ordered K, class V>
TreeMap<K, V>::~TreeMap() {
    // TODO
        DestroyRecursive(root);
        root = nullptr;
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::put(const K& key, const V& value) {
    // TODO
    if (root == nullptr) {
        root = new Node<K, V>(key, value, nullptr, nullptr);
        return false;
    }
   Node* curr = root;
    while (curr != nullptr) {
        if (key == curr->key) {
            curr->value = value;
            return true;
        }else if (key < curr->key) {
            if (curr->left == nullptr) {
                curr->left = new Node<K, V>(key, value, nullptr, nullptr);
                return false;
            }
            curr = curr->left;
        }else {
            if (curr->right == nullptr) {
                curr->right = new Node<K, V>(key, value, nullptr, nullptr);
                return false;
            }
            curr = curr->right;
        }
    }
}

template <std::totally_ordered K, class V>
std::optional<V> TreeMap<K, V>::get(const K& key) const {
    // TODO
    if (empty()) {
        return std::nullopt;
    }
    Node* p = root;
    while (p != nullptr) {
        if (key == p->key) {
            return p->value;
        }else if (key < p->key) {
                p = p->left;
        }else {
                p = p->right;
        }
    }

    return std::nullopt;
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::contains(const K& key) const {
    // TODO
    if (empty()) {
        return false;
    }

    Node* p = root;
    while (p != nullptr) {
        if (key == p->key) {
            return true;
        }else if (key < p->key) {
                p = p->left;
        }else {
                p = p->right;
        }
    }

    return false;
}

template <std::totally_ordered K, class V>
std::size_t TreeMap<K, V>::size() const {
    return size_;
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::empty() const {
    return size_ == 0;
}

template <std::totally_ordered K, class V>
int TreeMap<K, V>::height() const {
    // TODO
    return heightHelper(root);

}

template <std::totally_ordered K, class V>
std::optional<K> TreeMap<K, V>::floorKey(const K& key) const {
    // TODO
    if (empty()) {return std::nullopt;}
    Node* p = root;
    std::optional<K> greatest = std::nullopt;
    while (p != nullptr) {
        if (p->key == key) {
            greatest = p->key;
            p = p->right;
        }else {
            p = p->left;
        }
    }
    return greatest;
}

template <std::totally_ordered K, class V>
std::vector<K> TreeMap<K, V>::keys() const {
    // TODO
    std::vector<K> = 0;
    return {};
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::remove(const K& key) {
    // EXTRA CREDIT. Leave this stub unchanged if you do not attempt it.
    (void)key;
    throw std::logic_error("TreeMap::remove not implemented");
}

template <std::totally_ordered K, class V>
void TreeMap<K, V>::DestroyRecursive(Node* node) {
    if (node == nullptr) {
        return;
    }
    DestroyRecursive(node->left);
    DestroyRecursive(node->right);
    delete node;

}

template <std::totally_ordered K, class V>
void TreeMap<K, V>::heightHelper(Node* root) {
    if (root == nullptr) {
        return -1;
    }
    return 1 + std::max(heightHelper(root->left), heightHelper(root->right));
}

// TreeMap.tpp -- implementation of TreeMap<K, V>. Included at the end of TreeMap.h.
//
// Name: Andre Oliver
// SDSU ID: 132940571
//
// Every function below is a stub that compiles but does nothing useful.
// Replace each TODO with your implementation. Most of these are easiest to
// write with recursive private helpers that you declare in TreeMap.h.

#include <stdexcept>

template <std::totally_ordered K, class V>
TreeMap<K, V>::~TreeMap() {
    // TODO
        DestroyRecursive(root);
        root = nullptr;
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::put(const K& key, const V& value) {
    // TODO
    if (root == nullptr) {
        root = new Node<K, V>(key, value, nullptr, nullptr);
        return false;
    }
   Node* curr = root;
    while (curr != nullptr) {
        if (key == curr->key) {
            curr->value = value;
            return true;
        }else if (key < curr->key) {
            if (curr->left == nullptr) {
                curr->left = new Node<K, V>(key, value, nullptr, nullptr);
                return false;
            }
            curr = curr->left;
        }else {
            if (curr->right == nullptr) {
                curr->right = new Node<K, V>(key, value, nullptr, nullptr);
                return false;
            }
            curr = curr->right;
        }
    }
}

template <std::totally_ordered K, class V>
std::optional<V> TreeMap<K, V>::get(const K& key) const {
    // TODO
    (void)key;
    return std::nullopt;
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::contains(const K& key) const {
    // TODO
    (void)key;
    return false;
}

template <std::totally_ordered K, class V>
std::size_t TreeMap<K, V>::size() const {
    return size_;
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::empty() const {
    return size_ == 0;
}

template <std::totally_ordered K, class V>
int TreeMap<K, V>::height() const {
    // TODO
    return -1;
}

template <std::totally_ordered K, class V>
std::optional<K> TreeMap<K, V>::floorKey(const K& key) const {
    // TODO
    (void)key;
    return std::nullopt;
}

template <std::totally_ordered K, class V>
std::vector<K> TreeMap<K, V>::keys() const {
    // TODO
    return {};
}

template <std::totally_ordered K, class V>
bool TreeMap<K, V>::remove(const K& key) {
    // EXTRA CREDIT. Leave this stub unchanged if you do not attempt it.
    (void)key;
    throw std::logic_error("TreeMap::remove not implemented");
}
