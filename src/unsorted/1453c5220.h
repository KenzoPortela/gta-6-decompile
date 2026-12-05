#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c5220_1 s_1400092e0_2
#define s_1453c59f0_0 s_1400092e0_2
#define s_1453c59c0_1 s_1425da160_0
#define s_1453c59f0_1 s_1453c59c0_1

struct s_1453c5220_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c5220_32) == 14, "");

struct class_14667a2e0;
struct s_1400092e0_2;
struct s_1425da160_0;
struct s_1400092e0_2;
struct s_1425da160_0;

void sub_1453c59c0(struct s_1453c59f0_0 *a1, struct s_1453c59c0_1 *a2);
void sub_1453c59f0(struct s_1453c59f0_0 *a1, struct s_1453c59f0_1 *a2);

#ifdef __cplusplus
}
#endif
