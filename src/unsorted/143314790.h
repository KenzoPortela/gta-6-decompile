#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143314790_0 s_140506590_37

struct s_143314790_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143314790_1) == 34, "");

struct s_140506590_37;
struct s_143314790_1;

extern const uint8_t g_1463f8198[];

void sub_143314790(struct s_143314790_0 *a1, struct s_143314790_1 *a2);

#ifdef __cplusplus
}
#endif
