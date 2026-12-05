#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420195d0_32 s_14006a130_0
#define s_1420195d0_33 s_140001440_32

#define FD_SLOTS_class_1463fe470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463fe470_vtbl { FD_SLOTS_class_1463fe470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe470_vtbl) == 56, "");
#define FD_FIELDS_class_1463fe470 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463fe470 { union { struct class_1463fe470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe470 
#ifdef __cplusplus
int32_t vf4(struct s_1420195d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe470) == 16, "");
struct s_1420195d0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420195d0_1) == 96, "");

struct class_1463fe470;
struct s_1420195d0_1;


#ifdef __cplusplus
}
#endif
