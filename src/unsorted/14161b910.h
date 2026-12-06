#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161bbf0_34 s_1402bc1e0_32
#define s_14161bbf0_37 s_1402bd670_32
#define s_14161bbf0_1 s_140595c10_1
#define s_14161bbf0_32 s_140595c10_34
#define s_14161bbf0_38 s_140d04520_0
#define s_14161bd90_0 s_140d04520_0
#define s_14161bbf0_39 s_140d04520_32
#define s_14161bd90_32 s_140d04520_32
#define s_14161bbf0_35 s_1412dc830_0
#define s_14161bba0_1 s_14161b950_34
#define s_14161b950_35 s_14002dec0_2
#define s_14161b950_37 s_140530500_35
#define s_14161bba0_0 s_14014ede0_33
#define s_14161bbf0_36 s_1405951c0_32

struct s_14161b950_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b950_0) == 56, "");
struct s_14161b950_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b950_32) == 56, "");
struct s_14161b950_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b950_33) == 16, "");
struct s_14161b950_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b950_34) == 32, "");
struct s_14161b950_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b950_36) == 16, "");
#define s_14161bbf0_33 class_14663d2d0
#define s_14161bd90_1 class_14663d2d0
#define s_14161bd90_33 class_14663d2d0
#define s_14161bbf0_0 class_14663e450

struct class_1461ac4d0;
struct s_140596900_2;
struct s_14161b950_0;
struct s_14014ede0_33;
struct s_14161b950_34;
#define s_14161bbf0_0 class_14663e450
struct class_14663e450;
struct s_140595c10_1;
struct s_140d04520_0;
#define s_14161bd90_1 class_14663d2d0
struct class_14663d2d0;

int32_t sub_14161b910(void *a1, struct class_1461ac4d0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);
int32_t sub_14161b950(struct s_14161b950_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_14161bba0(struct s_14161bba0_0 *a1, struct s_14161bba0_1 *a2, void *a3, uint32_t a4, uint64_t a5);
int32_t sub_14161bbf0(struct s_14161bbf0_0 *a1, struct s_14161bbf0_1 *a2, struct s_140596900_2 *a3, void *a4);
void sub_14161bd90(struct s_14161bd90_0 *a1, struct s_14161bd90_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
