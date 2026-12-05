#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9e400_1 s_1400f64e0_0
#define s_144d9e520_1 s_1400f64e0_0
#define s_144d9e570_1 s_1400f64e0_0
#define s_144d9e400_32 s_140001550_32
#define s_144d9e400_33 s_140003a10_33
#define s_144d9e570_2 s_140003ab0_36
#define s_144d9e710_0 s_14025e090_33

struct s_144d9e780_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[528];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9e780_0) == 545, "");

struct s_1400f64e0_0;
struct s_1400f64e0_0;
struct s_1400f64e0_0;
struct s_140003ab0_36;
struct s_14025e090_33;
struct s_144d9e780_0;

void sub_144d9e400(void *a1, struct s_144d9e400_1 *a2, uint32_t a3);
void sub_144d9e520(void *a1, struct s_144d9e520_1 *a2);
void sub_144d9e560(void *a1, struct s_144d9e570_1 *a2);
void sub_144d9e570(void *a1, struct s_144d9e570_1 *a2, struct s_144d9e570_2 *a3);
void *sub_144d9e5f0(void *a1);
uint128_t sub_144d9e610(void *a1);
void sub_144d9e640(uint32_t a1, uint32_t a2, void *a3, void *a4);
uint128_t sub_144d9e6a0(void *a1, void *a2);
uint64_t sub_144d9e710(struct s_144d9e710_0 *a1, uint32_t a2, float a3, void *a4);
int8_t sub_144d9e780(struct s_144d9e780_0 *a1, uint32_t a2);
uint128_t sub_144d9e960(void *a1, float a2, void *a3);
uint128_t sub_144d9e980(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
