#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141975f00_32 s_140001550_32
#define s_141975f00_33 s_140001550_33
#define s_1419763a0_0 s_1400b6b50_32
#define s_141976430_0 s_140001830_35

struct s_141976450_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976450_0) == 32, "");

struct s_1400b6b50_32;
struct s_140001830_35;
struct s_141976450_0;

extern const v256_t g_146168980;
extern const v256_t g_1461689c0;
extern const v256_t g_146173f40;
extern v256_t g_148fec920;
extern uint32_t g_148fec940;
extern uint8_t g_14a4b9978;
extern uint16_t g_14a4b9990;

void sub_141975f00(void *a1);
struct s_1419763a0_0 *sub_1419763a0(struct s_1419763a0_0 *a1);
void *sub_141976410(void *a1);
struct s_141976430_0 *sub_141976430(struct s_141976430_0 *a1);
int32_t sub_141976450(struct s_141976450_0 *a1);
void sub_1419764e0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
