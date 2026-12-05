#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf3f50_0 s_141b2e630_0
#define s_145bf3c40_32 s_14001de10_33
#define s_145bf3c40_34 s_1400580f0_0
#define s_145bf3c40_35 s_1410fe260_38
#define s_145bf3c40_36 s_1410fe260_38
#define s_145bf3c40_37 s_140327740_34
#define s_145bf3c40_38 s_1410fe260_38
#define s_145bf3c40_39 s_1410fe260_38
#define s_145bf3c40_40 s_140137a60_0
#define s_145bf3c40_41 s_1410fe260_38
#define s_145bf3c40_42 s_1410fe260_38
#define s_145bf3c40_43 s_1406efa50_0
#define s_145bf3c40_44 s_1410fe260_38
#define s_145bf3c40_45 s_1410fe260_38
#define s_145bf3f50_33 s_145b20ab0_33
#define s_145bf3f50_34 s_140003fc0_36

struct s_145bf3c40_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf3c40_1) == 15160, "");
struct s_145bf3c40_33 {
    uint8_t _pad_0x0[564];
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf3c40_33) == 572, "");
#define s_145bf3c40_0 class_146698380
#define s_145bf3f50_32 class_146699e40
#define s_145bf3f50_1 class_14669edf0

struct class_146698380;
struct class_14669deb0;
struct s_145bf3c40_1;
struct s_141b2e630_0;

void sub_145bf3c40(struct class_146698380 *a1, struct s_145bf3c40_1 *a2, void *a3);
void sub_145bf3f50(struct s_145bf3f50_0 *a1, struct class_14669deb0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
