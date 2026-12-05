#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141636150_32 s_1400682f0_33

struct s_1416360c0_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416360c0_0) == 42, "");
struct s_141636150_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141636150_0) == 34, "");

struct s_1416360c0_0;
struct s_141636150_0;

void sub_1416360c0(struct s_1416360c0_0 *a1);
void sub_141636150(struct s_141636150_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
