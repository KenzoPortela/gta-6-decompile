#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414331e0_32 {
    uint8_t _pad_0x0[172144];
    uint64_t f0x2a070_64;
    uint8_t _pad_0x2a078[16];
    uint64_t f0x2a088_64;
    union { uint32_t f0x2a090_32; float f0x2a090_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414331e0_32) == 172180, "");

#define s_140982ce0_0 class_1462ea990
struct class_1462ea990;

int8_t class_1463762a0__vf7(uint64_t a1, void *a2, void *a3, void *a4);
float sub_141433520(uint64_t a1, void *a2);
float sub_141433550(struct s_140982ce0_0 *a1);

#ifdef __cplusplus
}
#endif
