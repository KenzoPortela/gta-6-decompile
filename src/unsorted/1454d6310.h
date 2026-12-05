#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454d6310_0 s_140955050_32
#define s_1454d6310_34 s_140057c80_38

struct s_1454d6310_32 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d6310_32) == 852, "");
struct s_1454d6310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d6310_33) == 24, "");

struct s_140955050_32;

int8_t sub_1454d6310(struct s_1454d6310_0 *a1);

#ifdef __cplusplus
}
#endif
