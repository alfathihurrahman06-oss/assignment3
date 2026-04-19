# Laporan Programming Assignment 3: Simple STL

## Implementasi Utama
- **Point2D**: Kelas untuk merepresentasikan titik di ruang 3D dengan atribut x, y, z. Memiliki operator aritmatika (+, -, *) dan metode Distance() untuk menghitung jarak Euclidean.
- **Triangle**: Kelas yang terdiri dari 3 objek Point2D. Metode TriangleType() menghitung panjang sisi menggunakan Distance(), lalu menentukan jenis segitiga berdasarkan kondisi sama sisi, sama kaki, siku-siku, atau sembarang dengan toleransi presisi tinggi.
- **Main**: Fungsi utama yang membaca input dari stream standar (9 angka double per segitiga: x1 y1 z1 x2 y2 z2 x3 y3 z3) dalam loop, membuat objek Triangle, dan memanggil TriangleType() untuk mencetak hasil per baris.

## Contoh Input/Output
- **Input**: `1 0 0 0 1 0 0 0 1`
  - **Output**: `sama sisi`
- **Input**: `0 0 0 2 0 0 1 1.732050807568877 0`
  - **Output**: `sama kaki`
- **Input**: `0 0 0 4 0 0 0 3 0`
  - **Output**: `siku-siku`