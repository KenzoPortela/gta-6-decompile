#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe78f0_33 s_140163360_0
#define s_141fe78f0_34 s_1404b3d50_32
#define s_141fe78f0_1 s_1404bed30_32
#define s_141fe78f0_32 s_140001440_32
#define s_141fe78f0_35 s_1405e78f0_34
#define s_141fe78f0_36 s_140590360_32

#define FD_SLOTS_class_1463a3670 \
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
struct class_1463a3670_vtbl { FD_SLOTS_class_1463a3670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3670_vtbl) == 88, "");
#define FD_FIELDS_class_1463a3670 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[8]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1463a3670 { union { struct class_1463a3670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3670 
#ifdef __cplusplus
int8_t vf4(struct s_1404bed30_32 *a2); struct class_1463a3670 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3670) == 40, "");
struct s_141fe78f0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe78f0_37) == 168, "");

struct class_1463a3670;
struct s_1404bed30_32;


#ifdef __cplusplus
}
#endif
