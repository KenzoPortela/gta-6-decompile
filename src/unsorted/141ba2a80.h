#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba2a80_1 s_14002dec0_36
#define s_141ba2a80_35 s_14029af50_34
#define s_141ba2a80_36 s_141b36ab0_0

#define FD_SLOTS_class_1465c6f60 \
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
struct class_1465c6f60_vtbl { FD_SLOTS_class_1465c6f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6f60_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6f60 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c6f60 { union { struct class_1465c6f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6f60 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465c6f60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6f60) == 24, "");
struct s_141ba2a80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2a80_32) == 32, "");
struct s_141ba2a80_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2a80_33) == 40, "");
struct s_141ba2a80_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2a80_34) == 48, "");

struct class_1465c6f60;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
