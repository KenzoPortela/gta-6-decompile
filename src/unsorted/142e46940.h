#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e46e80_32 s_1400016d0_33
#define s_142e47130_33 s_1400016d0_33
#define s_142e47260_32 s_1400016d0_33
#define s_142e473a0_32 s_1400016d0_33
#define s_142e47550_32 s_1400016d0_33
#define s_142e46e80_0 s_14048dba0_0
#define s_142e47130_0 s_14048dba0_0
#define s_142e46e80_35 s_1404dfaa0_0
#define s_142e47130_32 s_1404dfaa0_0
#define s_142e47130_34 s_140d556a0_1
#define s_142e46a80_0 s_14055fa30_33
#define s_142e46bf0_0 s_140003fc0_0
#define s_142e46e80_33 s_14047a810_16
#define s_142e46e80_34 s_140007210_32
#define s_142e46e80_36 s_1400019e0_34
#define s_142e47130_35 s_140004850_16
#define s_142e47260_0 s_1418ef7a0_0
#define s_142e473a0_0 s_142e47260_0
#define s_142e47550_0 s_142e47260_0
#define s_142e47260_33 s_140003c30_33
#define s_142e473a0_1 s_140003fc0_0
#define s_142e473a0_33 s_140007210_32
#define s_142e473a0_34 s_140052c00_37
#define s_142e473a0_35 s_140095710_34
#define s_142e47550_1 s_1400095e0_32
#define s_142e47550_33 s_140003c30_33

#define FD_SLOTS_class_146546320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_146546320_vtbl { FD_SLOTS_class_146546320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546320_vtbl) == 24, "");
#define FD_FIELDS_class_146546320 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_146546320 { union { struct class_146546320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546320 
#ifdef __cplusplus
struct class_146546320 * deleting_dtor(uint64_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546320) == 64, "");
struct s_142e46940_0 {
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[10];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e46940_0) == 160, "");
struct s_142e46940_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e46940_1) == 264, "");

struct class_146546310;
struct class_146546320;
struct s_142e46940_0;
struct s_142e46940_1;
struct s_14055fa30_33;
struct s_140003fc0_0;
struct s_14048dba0_0;
struct s_14048dba0_0;
struct s_1418ef7a0_0;
struct s_1418ef7a0_0;
struct s_140003fc0_0;
struct s_1418ef7a0_0;
struct s_1400095e0_32;

void sub_142e46940(struct s_142e46940_0 *a1, struct s_142e46940_1 *a2);
void sub_142e46a80(struct s_142e46a80_0 *a1, uint32_t a2);
uint64_t sub_142e46bf0(struct s_142e46bf0_0 *a1, uint32_t a2);
void *sub_142e46e50(int32_t a1, void *a2);
void sub_142e46e80(struct s_142e46e80_0 *a1);
int32_t sub_142e47120(uint32_t a1);
uint64_t sub_142e47130(struct s_142e47130_0 *a1, uint32_t a2);
int32_t sub_142e47260(struct s_142e47260_0 *a1);
void sub_142e473a0(struct s_142e473a0_0 *a1, struct s_142e473a0_1 *a2, uint32_t a3);
int32_t sub_142e47550(struct s_142e47550_0 *a1, struct s_142e47550_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
