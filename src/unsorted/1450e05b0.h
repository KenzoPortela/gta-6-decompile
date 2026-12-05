#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450e05b0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[112];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e05b0_0) == 256, "");
#define s_1450e05b0_32 class_1464801c0

struct class_1464801c0;
struct s_1450e05b0_0;

int32_t sub_1450e05b0(struct s_1450e05b0_0 *a1);
int8_t class_1464801c0__vf37(struct class_1464801c0 *self);

#ifdef __cplusplus
}
#endif
