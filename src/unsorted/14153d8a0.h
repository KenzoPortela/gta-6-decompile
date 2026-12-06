#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153dd40_1 s_1400016d0_33
#define s_14153de70_0 s_1400016d0_33
#define s_14153dd40_34 s_14002cd70_0
#define s_14153de70_32 s_14002cd70_0
#define s_14153d8a0_32 s_14003a110_32
#define s_14153da10_33 s_1402d1a50_50
#define s_14153dae0_32 s_1400668b0_32
#define s_14153db10_33 s_140001440_32
#define s_14153db10_35 s_1400019e0_34
#define s_14153dd40_33 s_1402d1a50_50
#define s_140faa740_0 s_1400016d0_33
#define s_144e258f0_0 s_1400016d0_33

#define FD_SLOTS_class_14633fca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36;
struct class_14633fca0_vtbl { FD_SLOTS_class_14633fca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633fca0_vtbl) == 296, "");
#define FD_FIELDS_class_14633fca0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14633fca0 { union { struct class_14633fca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633fca0 
#ifdef __cplusplus
uint64_t vf16(uint64_t a2, struct s_14153dae0_2 *a3); void vf32(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633fca0) == 16, "");
struct s_14153d8a0_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d8a0_2) == 72, "");
struct s_14153dae0_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153dae0_2) == 72, "");
struct s_14153db10_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[178];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153db10_34) == 236, "");
#define s_14153d8b0_32 class_146303640
#define s_14153d970_32 class_146303640
#define s_14153da10_32 class_146303640
#define s_14153db10_32 class_146303640
#define s_14153dd40_32 class_146303640
#define s_14153d8b0_0 class_146528800
#define s_14153d910_0 class_146528800
#define s_14153d970_2 class_146528800
#define s_14153da10_1 class_146528800
#define s_14153db10_0 class_146528800
#define s_14153dd40_2 class_146528800

struct class_14633fca0;
struct s_1400016d0_33;
struct s_14153d8a0_2;
#define s_14153d8b0_0 class_146528800
struct class_146528800;
#define s_14153d910_0 class_146528800
struct class_146528800;
#define s_14153d970_2 class_146528800
struct class_146528800;
#define s_14153da10_1 class_146528800
struct class_146528800;
struct s_14153dae0_2;
#define s_14153db10_0 class_146528800
struct class_146528800;
struct s_1400016d0_33;
#define s_14153dd40_2 class_146528800
struct class_146528800;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_14153d8a0(uint64_t a1, struct s_14153de70_0 *a2, struct s_14153d8a0_2 *a3);
void sub_14153d8b0(struct s_14153d8b0_0 *a1, uint8_t a2, uint8_t a3);
void sub_14153d910(struct s_14153d910_0 *a1);
void sub_14153d970(uint64_t a1, struct s_140faa740_0 *a2, struct s_14153d970_2 *a3);
void sub_14153da10(struct s_144e258f0_0 *a1, struct s_14153da10_1 *a2, uint8_t a3);
void sub_14153dad0(uint64_t a1, struct s_144e258f0_0 *a2, struct s_14153da10_1 *a3);
void sub_14153db10(struct s_14153db10_0 *a1);
int32_t sub_14153dd40(uint64_t a1, struct s_14153dd40_1 *a2, struct s_14153dd40_2 *a3);
int8_t sub_14153de70(struct s_14153de70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
