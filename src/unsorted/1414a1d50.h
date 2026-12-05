#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a1d50_35 s_14079a8e0_32
#define s_1414a2290_32 s_14079a8e0_32
#define s_1414a2400_0 s_140b84d70_1
#define s_1414a1d50_32 s_14020a340_34
#define s_1414a1d50_34 s_140003ab0_36
#define s_1414a1d50_36 s_1407de290_33
#define s_1414a1d50_37 s_1403c72a0_45
#define s_1414a21d0_32 s_1402da0c0_55
#define s_1414a21d0_33 s_140007210_32
#define s_1414a23b0_32 s_140003340_34
#define s_1414a2480_32 s_140145b90_0

#define FD_SLOTS_class_1463ae580 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae580_vtbl { FD_SLOTS_class_1463ae580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae580_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae580 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1463ae580 { union { struct class_1463ae580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae580 
#ifdef __cplusplus
int8_t vf1(struct s_140003fc0_0 *a2); int8_t vf2(struct s_1414a23b0_1 *a2); struct class_1463ae580 * deleting_dtor(uint32_t a2); void vf4(struct class_1463ae580 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae580) == 48, "");
struct s_1414a1d50_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d50_0) == 48, "");
struct s_1414a1d50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1d50_33) == 114, "");
struct s_1414a23b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a23b0_1) == 24, "");
struct s_1414a2480_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2480_0) == 16, "");

struct class_1463ae580;
struct s_1414a1d50_0;
struct s_1414a23b0_1;
struct s_140b84d70_1;
struct s_1414a2480_0;

extern uint64_t g_1498c4858;

void sub_1414a1d50(struct s_1414a1d50_0 *a1);
void *sub_1414a21d0(uint32_t a1, uint32_t a2);
void *sub_1414a2270(uint32_t a1);
void sub_1414a2290(void *a1, void *a2);
uint64_t sub_1414a2360(void *a1, uint64_t a2);
void sub_1414a2400(struct s_1414a2400_0 *a1, void *a2, uint64_t a3);
void sub_1414a2480(struct s_1414a2480_0 *a1, uint64_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
