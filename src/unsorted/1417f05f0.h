#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f12b0_32 s_14002cd70_0
#define s_1417f0790_1 s_140c6e030_1
#define s_1417f05f0_32 s_14002d130_34
#define s_1417f0680_32 s_140001140_32
#define s_1417f0680_33 s_140025f40_2
#define s_1417f0790_34 s_140166af0_37
#define s_1417f0790_35 s_14001a900_38
#define s_1417f0790_36 s_140003340_34
#define s_1417f0790_37 s_1403e6060_32
#define s_1417f0790_39 s_140166af0_37
#define s_1417f0790_40 s_14001a900_38
#define s_1417f0790_41 s_140003340_34
#define s_1417f0790_42 s_1400d12d0_0
#define s_1417f0790_44 s_140166af0_37
#define s_1417f0790_45 s_14001a900_38
#define s_1417f0790_48 s_14001a900_38
#define s_1417f0790_49 s_14002cc50_32
#define s_1417f0790_51 s_140166af0_37
#define s_1417f0790_53 s_14001a900_38
#define s_1417f0790_54 s_14002cc50_32
#define s_1417f0790_55 s_140003340_34
#define s_1417f0790_56 s_140003340_34
#define s_1417f0790_57 s_14001a900_38
#define s_1417f0790_58 s_140003340_34
#define s_1417f12b0_34 s_140166af0_37
#define s_1417f12b0_35 s_14001a900_38
#define s_1417f12b0_36 s_140003340_34
#define s_1417f12b0_38 s_1403e6060_32

#define FD_SLOTS_class_146529090 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146529090_vtbl { FD_SLOTS_class_146529090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529090_vtbl) == 40, "");
#define FD_FIELDS_class_146529090 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[776]; \
            uint64_t f0x330_64; \
            uint8_t _pad_0x338[520]; \
            uint64_t f0x540_64; \
            uint8_t _pad_0x548[776]; \
            uint64_t f0x850_64; \
            uint16_t f0x858_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[20]; \
            uint32_t f0x24_32; \
            uint8_t _pad1_0x28[2092]; \
            union { uint32_t f0x854_32; float f0x854_f32; }; \
            uint8_t _pad1_0x858[1]; \
            uint8_t f0x859_8; \
        }; \
    };
struct class_146529090 { union { struct class_146529090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529090 
#ifdef __cplusplus
int32_t vf1(); struct class_146529090 * ctor(); struct class_146529090 * vf0(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529090) == 2138, "");
struct s_1417f0790_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_33) == 56, "");
struct s_1417f0790_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_38) == 56, "");
struct s_1417f0790_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_43) == 56, "");
struct s_1417f0790_46 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[133];
            uint64_t f0x85_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_46) == 141, "");
struct s_1417f0790_47 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_47) == 56, "");
struct s_1417f0790_50 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_50) == 56, "");
struct s_1417f0790_52 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0790_52) == 56, "");
struct s_1417f12b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f12b0_33) == 56, "");
struct s_1417f12b0_37 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f12b0_37) == 126, "");
#define s_1417f05f0_0 class_146529090
#define s_1417f0680_0 class_146529090
#define s_1417f0790_0 class_146529090
#define s_1417f12b0_0 class_146529090
#define s_1417f0790_32 class_146699e40

#define s_1417f05f0_0 class_146529090
struct class_146529090;
#define s_1417f0680_0 class_146529090
struct class_146529090;
#define s_1417f0790_0 class_146529090
struct class_146529090;
struct s_140c6e030_1;
#define s_1417f12b0_0 class_146529090
struct class_146529090;

void sub_1417f05f0(struct s_1417f05f0_0 *a1);
void sub_1417f0680(struct s_1417f0680_0 *a1);
void sub_1417f0790(struct s_1417f0790_0 *a1, struct s_1417f0790_1 *a2, void *a3, uint32_t a4);
void sub_1417f12b0(struct s_1417f12b0_0 *a1);

#ifdef __cplusplus
}
#endif
