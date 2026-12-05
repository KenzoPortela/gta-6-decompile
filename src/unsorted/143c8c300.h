#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c8c3c0_2 s_1400016d0_33
#define s_143c8c480_33 s_1400016d0_33
#define s_143c8c3c0_32 s_1400019e0_34
#define s_143c8c480_32 s_140001550_32
#define s_143c8c480_34 s_140003a10_33
#define s_143c8c480_35 s_140038eb0_34
#define s_143c8c480_37 s_140067900_33
#define s_143c8c480_38 s_140003a10_33
#define s_143c8c480_39 s_143c8c480_36

struct s_143c8c480_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2624];
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8c480_0) == 2648, "");
struct s_143c8c480_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[306];
            uint32_t f0x160_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8c480_36) == 356, "");
#define s_143c8c480_1 class_146472fb8
#define s_143c8c300_0 class_14653d9a0

struct class_1465a8b10;
#define s_143c8c300_0 class_14653d9a0
struct class_14653d9a0;
struct s_1400016d0_33;
struct s_143c8c480_0;
#define s_143c8c480_1 class_146472fb8
struct class_146472fb8;

void sub_143c8c300(struct s_143c8c300_0 *a1, uint32_t a2);
void sub_143c8c3c0(struct class_1465a8b10 *a1, void *a2, struct s_143c8c3c0_2 *a3);
uint64_t sub_143c8c440(uint32_t a1, void *a2, uint8_t a3);
uint64_t sub_143c8c460(uint32_t a1, void *a2, uint8_t a3);
void sub_143c8c480(struct s_143c8c480_0 *a1, struct s_143c8c480_1 *a2);

#ifdef __cplusplus
}
#endif
