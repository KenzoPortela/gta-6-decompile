#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140118560.h"
#define s_142340470_38 s_140004430_0
#define s_142340160_32 s_14012ac20_32
#define s_1423401a0_32 s_14019bd50_35
#define s_142340260_16 s_14019bd50_35
#define s_142340260_32 s_14019bd50_35
#define s_142340290_1 s_14010e990_2
#define s_142340470_32 s_140001550_32
#define s_142340470_35 s_1400ba990_41
#define s_142340470_36 s_140003a10_33
#define s_142340470_37 s_1400313f0_36
#define s_142340470_39 s_140003a10_33
#define s_142340470_40 s_140003a10_33
#define s_142340470_41 s_140003a10_33
#define s_142340470_42 s_140003a10_33
#define s_142340470_43 s_140003a10_33
#define s_142340470_44 s_140124760_42
#define s_142340470_45 s_14002eb40_36
#define s_142340470_46 s_140003a10_33
#define s_142340470_48 s_140003a10_33
#define s_142340470_49 s_140003a10_33
#define s_142340c80_0 s_140eac580_39
#define s_14080b2c0_0 s_140669d40_32

#define FD_SLOTS_class_1462f3930 FD_SLOTS_class_1461b47f0 \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3930_vtbl { FD_SLOTS_class_1462f3930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3930_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3930 FD_FIELDS_class_1461b47f0 \
    uint8_t _pad_0x34[20]; \
    uint32_t f0x48_32; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[3]; \
    uint32_t f0x50_32;
struct class_1462f3930 { union { struct class_1462f3930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3930 
#ifdef __cplusplus
struct class_1462f3930 * ctor(uint8_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3930) == 84, "");
struct s_142340470_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142340470_33) == 60, "");
struct s_142340470_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142340470_34) == 19, "");
struct s_142340470_47 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142340470_47) == 72, "");
struct s_142340ba0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142340ba0_32) == 56, "");
struct s_142340c80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142340c80_32) == 56, "");
#define s_142340290_0 class_1461b4b90
#define s_142340d70_0 class_1461b6090
#define s_142340ba0_0 class_1462f38f0
#define s_142340470_0 class_1462f3930
#define s_142340b70_0 class_1462f3930

struct class_1461b4740;
struct class_1461b47f0;
struct class_1461b6090;
struct class_1462f3930;
struct s_140669d40_32;
struct s_14019bd50_35;
struct s_14010e990_2;

extern const uint8_t g_1462f3930[];
extern uint32_t g_146865250;
extern uint8_t g_1474fb480;

int8_t class_1461b6090__vf3(uint64_t a1, void *a2);
void *class_1461b6090__vf4(uint64_t a1, void *a2);
struct s_142340260_16 *sub_142340260(struct s_14080b2c0_0 *a1);
float sub_142340290(struct class_1461b4740 *a1, struct s_142340290_1 *a2);
void sub_1423402d0(struct s_14080b2c0_0 *a1, void *a2);
int8_t class_1462f3930__vf0(uint64_t a1, void *a2);
void *class_1462f3930__vf1(uint64_t a1, void *a2);
void sub_142340470(struct class_1462f3930 *a1);
int8_t sub_142340b70(struct class_1462f3930 *a1);
void sub_142340d60(void *a1);
void sub_142340d70(struct class_1461b6090 *a1);
void sub_142340e30(struct class_1461b6090 *a1);
void sub_142340e90(void *a1);

#ifdef __cplusplus
}
#endif
