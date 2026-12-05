#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143206e30_2 s_1400016d0_33
#define s_143206e30_34 s_1432000d0_1
#define s_143206e30_33 s_140e17600_35

struct s_143206e30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t f0x25_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint16_t f0x24_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143206e30_0) == 38, "");
struct s_143206e30_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143206e30_32) == 8528, "");

struct s_143206e30_0;
struct s_1400016d0_33;

uint64_t sub_143206e30(struct s_143206e30_0 *a1, void *a2, struct s_143206e30_2 *a3);

#ifdef __cplusplus
}
#endif
