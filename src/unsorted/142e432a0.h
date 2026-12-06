#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e432a0_3 s_141637070_0
#define s_142e44720_3 s_141637070_0
#define s_142e44350_32 s_1400044d0_16

struct s_142e44720_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[272];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[4];
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[56];
    uint16_t f0x164_16;
    uint8_t _pad_0x166[6];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e44720_32) == 368, "");

struct s_141637070_0;
struct s_141637070_0;

void sub_142e432a0(void *a1, void *a2, uint64_t a3, struct s_142e432a0_3 *a4);
void sub_142e44350(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5);
void sub_142e44720(void *a1, void *a2, void *a3, struct s_142e44720_3 *a4);

#ifdef __cplusplus
}
#endif
