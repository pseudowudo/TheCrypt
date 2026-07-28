# TheCrypt

**TheCrypt** is a lightweight cryptography toolkit written in C that implements various classical and modern cryptographic algorithms.

The project focuses on understanding cryptographic concepts through low-level implementation, while also exploring how C libraries are structured, built, and used through a CMake-based workflow.

TheCrypt is designed with a modular architecture, separating public interfaces (headers) from algorithm implementations, allowing individual cryptographic components to be easily integrated into other C programs.

# 🚧 Project Status

## Partially Completed

### Classical Cryptography

The following classical encryption algorithms have been implemented and are currently available in the library:

* [x] **Caesar Cipher**

  * Basic substitution-based encryption
  * Encryption and decryption support

* [x] **Rail Fence Cipher**

  * Transposition-based encryption technique
  * Encryption and decryption support

* [x] **Playfair Cipher**

  * Key matrix generation
  * Digraph based encryption and decryption

* [x] **Monoalphabetic Substitution Cipher**

  * Custom alphabet substitution
  * Encryption and decryption support

---

# TODO / Future Roadmap

## Classical Cryptography

Expand the classical cipher collection with additional historical encryption techniques:

* [ ] **XOR Cipher**

  * Implement XOR based encryption and decryption

* [ ] **Vigenere Cipher**

  * Implement polyalphabetic substitution encryption

* [ ] **Columnar Transposition Cipher**

  * Implement key-based transposition encryption

## Command Line Interface

Develop a standalone command-line application for easier interaction with the library:

* [ ] Create `thecrypt` CLI tool
* [ ] Add interactive algorithm selection
* [ ] Support encryption and decryption through terminal commands
* [ ] Add file input/output support

## Modern Cryptography

Implement commonly used modern cryptographic algorithms:

* [ ] DES
* [ ] AES
* [ ] SHA-256
* [ ] MD5

## Library Improvements

Improve usability and maintainability of the project:

* [ ] Improve API documentation
* [ ] Add more usage examples
* [ ] Improve error handling
* [ ] Refine library structure and interfaces

---

# License

TheCrypt is licensed under the **GNU General Public License v3.0 (GPL-3.0)**.

See the [LICENSE](LICENSE) file for more information.
