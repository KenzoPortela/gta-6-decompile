#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e6af0_33 s_140001440_32
#define s_1420e6af0_34 s_140082570_33

#define FD_SLOTS_class_14660d910 \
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
struct class_14660d910_vtbl { FD_SLOTS_class_14660d910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660d910_vtbl) == 88, "");
#define FD_FIELDS_class_14660d910 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14660d910 { union { struct class_14660d910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660d910 
#ifdef __cplusplus
int8_t vf4(struct s_1420e6af0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660d910) == 24, "");
struct s_1420e6af0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e6af0_1) == 88, "");
struct s_1420e6af0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[164];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e6af0_32) == 192, "");

struct class_14660d910;
struct s_1420e6af0_1;


#ifdef __cplusplus
}
#endif
