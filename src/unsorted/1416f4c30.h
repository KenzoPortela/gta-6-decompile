#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f4c30_34 s_1414ec390_0
#define s_1416f4ce0_33 s_140007210_32

struct s_1416f4c30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4c30_0) == 16, "");
struct s_1416f4c30_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4c30_32) == 12, "");
struct s_1416f4c30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4c30_33) == 24, "");
struct s_1416f4ce0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4ce0_32) == 32, "");

struct s_1416f4c30_0;

uint64_t sub_1416f4c30(struct s_1416f4c30_0 *a1);
uint64_t sub_1416f4cd0(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1416f4ce0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
