#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b5e190_0 s_1400016d0_33
#define s_144b5e4b0_32 s_1400016d0_33
#define s_144b5d850_0 s_1415da640_0
#define s_144b5e2f0_37 s_1438cf430_0
#define s_144b5da90_32 s_1403f98d0_32
#define s_144b5db50_0 s_1435ef720_0
#define s_144b5db60_32 s_140019090_34
#define s_144b5e2f0_32 s_140001550_32
#define s_144b5e2f0_34 s_140001440_32
#define s_144b5e2f0_35 s_143b3bf40_33
#define s_144b5e2f0_36 s_140082570_33
#define s_144b5e2f0_38 s_140003a10_33
#define s_144b5e2f0_39 s_140003a10_33
#define s_144b5e2f0_40 s_140003fc0_33
#define s_140792ee0_1 s_1400016d0_33
#define s_1415a2b00_0 s_1400016d0_33

struct s_144b5e2f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b5e2f0_0) == 48, "");
struct s_144b5e2f0_33 {
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[371];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b5e2f0_33) == 600, "");
#define s_144b5e140_0 class_1463ca1c0
#define s_144b5d910_32 class_146628a10
#define s_144b5db60_0 class_1466dc680
#define s_144b5dfb0_0 class_1466dc680
#define s_144b5e4b0_0 class_1466dc680

struct class_1466dc680;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1415da640_0;
struct s_1435ef720_0;
struct s_1400016d0_33;
struct s_144b5e2f0_0;

extern uint32_t g_14a950bb0;
extern uint32_t g_14a950bd4;
extern uint32_t g_14a950bd8;

void sub_144b5d850(struct s_144b5d850_0 *a1);
uint64_t sub_144b5da70(struct class_1466dc680 *a1);
int32_t sub_144b5da90(void *a1, uint32_t a2, void *a3);
void sub_144b5db50(struct s_144b5db50_0 *a1);
int8_t sub_144b5db60(struct class_1466dc680 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_144b5dfb0(struct class_1466dc680 *a1);
void sub_144b5e140(struct class_1466dc680 *a1);
int8_t sub_144b5e190(struct s_144b5e190_0 *a1, void *a2, struct s_1415a2b00_0 *a3);
void sub_144b5e2f0(struct s_144b5e2f0_0 *a1);
void sub_144b5e4b0(struct class_1466dc680 *a1, struct s_140792ee0_1 *a2);

#ifdef __cplusplus
}
#endif
