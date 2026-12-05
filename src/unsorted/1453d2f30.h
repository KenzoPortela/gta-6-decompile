#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453d2f30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d2f30_0) == 30, "");
struct s_1453d2f30_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[68];
            uint16_t f0x4c_16;
            uint16_t f0x4e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d2f30_1) == 80, "");

struct s_1453d2f30_0;
struct s_1453d2f30_1;

void sub_1453d2f30(struct s_1453d2f30_0 *a1, struct s_1453d2f30_1 *a2);
void sub_1453d2fe0(void *a1, void *a2, uint16_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
