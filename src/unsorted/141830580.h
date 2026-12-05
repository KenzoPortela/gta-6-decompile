#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141830580_2 s_1400016d0_33
#define s_141830af0_2 s_1400016d0_33
#define s_141830580_0 s_141667fe0_0
#define s_1418308b0_0 s_141667fe0_0
#define s_141830af0_0 s_141667fe0_0
#define s_141830580_32 s_140001440_34
#define s_141830580_34 s_1404db220_41
#define s_1418308b0_32 s_14003aff0_32
#define s_1418308b0_33 s_140061300_0
#define s_141830920_32 s_140057970_32
#define s_141830a00_0 s_140040580_32
#define s_141830a00_3 s_14001b020_1
#define s_141830af0_32 s_140001440_34

struct s_141830580_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141830580_33) == 72, "");
struct s_141830580_35 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141830580_35) == 37, "");
#define s_141830af0_34 class_146303640
#define s_141830af0_33 class_146528800

struct class_1463c9130;
struct s_1400016d0_33;
struct s_140040580_32;
struct s_14001b020_1;
struct s_1400016d0_33;

extern uint64_t g_147f05690;
extern uint8_t g_147f05698[];
extern uint64_t g_147f05738;
extern uint8_t g_147f05740[];

void sub_141830580(struct class_1463c9130 *a1, void *a2, struct s_141830580_2 *a3);
int8_t sub_1418308a0(uint32_t a1);
uint64_t sub_1418308b0(struct class_1463c9130 *a1);
uint64_t sub_141830900(uint32_t a1);
uint64_t sub_141830910(uint32_t a1);
uint64_t sub_141830920(uint32_t a1);
void *sub_141830990(uint32_t a1);
float sub_141830a00(struct s_141830a00_0 *a1, void *a2, uint32_t a3, struct s_141830a00_3 *a4);
uint64_t sub_141830af0(struct class_1463c9130 *a1, void *a2, struct s_141830af0_2 *a3);

#ifdef __cplusplus
}
#endif
