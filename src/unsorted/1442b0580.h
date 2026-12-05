#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b0580_1 s_14002dec0_36
#define s_1442b0580_34 s_140057c80_38

struct s_1442b0580_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b0580_32) == 32, "");
struct s_1442b0580_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b0580_33) == 80, "");

struct s_14002dec0_36;

int32_t class_1465d9210__vf4(uint64_t a1, struct s_1442b0580_1 *a2);

#ifdef __cplusplus
}
#endif
