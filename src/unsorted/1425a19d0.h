#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425a18b0_0 s_140f325d0_0

struct s_1425a1b00_0 {
    uint8_t _pad_0x0[2088];
    uint32_t f0x828_32;
    uint32_t f0x82c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a1b00_0) == 2096, "");
struct s_1425a1b00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a1b00_32) == 19, "");
struct s_1425a1b00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a1b00_33) == 19, "");

struct s_140f325d0_0;
struct s_140f325d0_0;
struct s_1425a1b00_0;

int32_t sub_1425a19d0(struct s_140f325d0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
void sub_1425a1aa0(struct s_1425a18b0_0 *a1, void *a2, uint32_t a3);
void sub_1425a1b00(struct s_1425a1b00_0 *a1);

#ifdef __cplusplus
}
#endif
