#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a79310_32 s_1400016d0_33
#define s_141a79310_42 s_1400016d0_33
#define s_141a79310_38 s_14002fc40_0
#define s_141a79310_33 s_1400189b0_35
#define s_141a79310_37 s_140001440_32
#define s_141a79310_39 s_14012a2a0_2
#define s_141a79310_41 s_1400b28f0_35
#define s_141a79310_43 s_1404bed30_32
#define s_141a79310_44 s_1406efa50_0
#define s_141a79310_46 s_140003340_34
#define s_141a79310_47 s_1402cd330_0
#define s_141a79310_48 s_1401d04d0_50
#define s_141a79310_49 s_140001440_32
#define s_141a79310_50 s_140060340_1
#define s_141a79310_51 s_140003340_34

#define FD_SLOTS_class_1464eded0 \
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
    fn_t vf12;
struct class_1464eded0_vtbl { FD_SLOTS_class_1464eded0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eded0_vtbl) == 104, "");
#define FD_FIELDS_class_1464eded0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t f0x1f_8; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t f0x23_8; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[7]; \
    uint32_t f0x2c_32;
struct class_1464eded0 { union { struct class_1464eded0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eded0 
#ifdef __cplusplus
int32_t vf6(struct s_141a79310_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eded0) == 48, "");
struct s_141a79310_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a79310_1) == 88, "");
struct s_141a79310_36 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a79310_36) == 368, "");
struct s_141a79310_40 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[244];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a79310_40) == 265, "");
#define s_141a79310_35 class_146628a10
#define s_141a79310_45 class_146628a10
#define s_141a79310_34 class_1466ca950

struct class_1464eded0;
struct s_141a79310_1;


#ifdef __cplusplus
}
#endif
