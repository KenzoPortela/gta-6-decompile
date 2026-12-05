#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a94f0_0 s_1400016d0_33
#define s_1436a9570_32 s_1400016d0_33
#define s_1436a9530_32 s_140001440_32
#define s_1436a9570_34 s_140430870_37

struct s_1436a9570_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[268];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[320];
    uint8_t f0x538_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a9570_33) == 1337, "");

struct class_1464c4d90;
struct s_1400016d0_33;

int32_t class_1464c52b0__vf50(uint64_t a1, void *a2);
int32_t sub_1436a94f0(struct s_1436a94f0_0 *a1);
int32_t class_1464c4d90__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
