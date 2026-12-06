#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b12c0_1 s_1400016d0_33
#define s_1456b13e0_1 s_1400016d0_33
#define s_1456b1460_32 s_1400016d0_33
#define s_1456b11c0_0 s_14000af30_32
#define s_1456b1220_0 s_14000af30_32
#define s_1456b1290_0 s_1402f4140_0
#define s_1456b1290_32 s_140001550_33
#define s_1406e4b60_1 s_1400016d0_33
#define s_14505a210_0 s_1402f8ab0_0
#define s_1402f8ab0_0 s_140001440_32
#define s_1402f4140_0 s_140005030_32

struct s_1456b12c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b12c0_32) == 36, "");
#define s_1456b13e0_0 class_1463ca1c0

struct class_1466be710;
struct class_1466cd260;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466cd260[];
extern uint8_t g_14a1e8694[];

void sub_1456b11c0(struct s_1456b11c0_0 *a1);
void sub_1456b1220(struct s_1456b1220_0 *a1);
struct class_1466cd260 *sub_1456b1250(struct s_1406e4b60_1 *a1);
int32_t sub_1456b1290(struct s_1456b1290_0 *a1, void *a2);
int64_t sub_1456b12c0(struct s_14505a210_0 *a1, struct s_1456b12c0_1 *a2, uint8_t a3);
void sub_1456b13e0(struct class_1466be710 *a1, struct s_1456b13e0_1 *a2);

#ifdef __cplusplus
}
#endif
