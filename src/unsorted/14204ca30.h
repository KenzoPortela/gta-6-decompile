#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204ca30_32 s_140001440_32
#define s_14204ca30_33 s_140082570_33
#define s_14204ca30_35 s_140003c30_33

#define FD_SLOTS_class_1465ee720 \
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
    fn_t vf10;
struct class_1465ee720_vtbl { FD_SLOTS_class_1465ee720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee720_vtbl) == 88, "");
#define FD_FIELDS_class_1465ee720 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2];
struct class_1465ee720 { union { struct class_1465ee720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ee720 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ee720) == 24, "");
struct s_14204ca30_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1444];
    uint64_t f0x678_64;
    uint8_t _pad_0x680[32];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204ca30_34) == 1700, "");

struct class_1465ee720;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
