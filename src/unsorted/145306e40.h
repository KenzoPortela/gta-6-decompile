#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145306e40_39 s_1400016d0_33
#define s_145306e40_41 s_1400016d0_33
#define s_145306e40_38 s_14002cd70_0
#define s_145307470_0 s_140047ce0_0
#define s_145306e40_35 s_140104bc0_38
#define s_145306e40_42 s_1402d4930_1
#define s_145307420_0 s_143cf16d0_38
#define s_145306e40_32 s_1409e4d40_41
#define s_145306e40_33 s_14000bb80_33
#define s_145306e40_37 s_1400095a0_32
#define s_145306e40_40 s_14017f170_32
#define s_145306e40_43 s_140007210_32
#define s_145306e40_44 s_1400095a0_32
#define s_145306e40_45 s_1402c8630_32
#define s_145306e40_46 s_1401e0b30_0
#define s_143cf16d0_38 s_140072980_0

struct s_145306e40_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306e40_34) == 264, "");
struct s_145306e40_36 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[372];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[3834];
    uint8_t f0x1192_8;
    uint8_t _pad_0x1193[297];
    union { uint32_t f0x12bc_32; float f0x12bc_f32; };
    union { uint32_t f0x12c0_32; float f0x12c0_f32; };
    uint8_t _pad_0x12c4[8];
    union { uint32_t f0x12cc_32; float f0x12cc_f32; };
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145306e40_36) == 4820, "");
#define s_145306e40_0 class_1462e6510
#define s_145307470_32 class_146544f20

#define s_145306e40_0 class_1462e6510
struct class_1462e6510;
struct s_140072980_0;
struct s_140047ce0_0;

int32_t sub_145306e40(struct s_145306e40_0 *a1);
int32_t sub_145307420(struct s_145307420_0 *a1);
int8_t sub_145307470(struct s_145307470_0 *a1);

#ifdef __cplusplus
}
#endif
