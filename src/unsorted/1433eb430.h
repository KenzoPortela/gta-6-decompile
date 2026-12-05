#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433eb430_0 s_140003fc0_0
#define s_1433eb4d0_0 s_1433eb430_2
#define s_1433eb430_32 s_1400019e0_34

struct s_1433eb430_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433eb430_2) == 20, "");

struct s_140003fc0_0;
struct s_1433eb430_2;
struct s_1433eb430_2;

void sub_1433eb430(struct s_1433eb430_0 *a1, uint64_t a2, struct s_1433eb430_2 *a3, uint64_t a4);
struct s_1433eb4d0_0 *sub_1433eb4d0(struct s_1433eb4d0_0 *a1);

#ifdef __cplusplus
}
#endif
