#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e7bb0_32 s_142a5f4f0_38

struct s_1451e7bb0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e7bb0_0) == 40, "");
struct s_1451e7bb0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e7bb0_1) == 40, "");
#define s_1451e74c0_0 class_14655bc40

#define s_1451e74c0_0 class_14655bc40
struct class_14655bc40;
struct s_1451e7bb0_0;
struct s_1451e7bb0_1;

void sub_1451e74c0(struct s_1451e74c0_0 *a1);
void sub_1451e7bb0(struct s_1451e7bb0_0 *a1, struct s_1451e7bb0_1 *a2);

#ifdef __cplusplus
}
#endif
