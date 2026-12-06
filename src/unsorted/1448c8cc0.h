#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466901b8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1466901b8_vtbl { FD_SLOTS_class_1466901b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466901b8_vtbl) == 16, "");
#define FD_FIELDS_class_1466901b8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[16]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[16]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[16]; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[16]; \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[16]; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[16]; \
    uint64_t f0xc8_64;  \
    uint8_t _pad_0xd0[16]; \
    uint64_t f0xe0_64;  \
    uint8_t _pad_0xe8[16]; \
    uint64_t f0xf8_64;  \
    uint8_t _pad_0x100[16]; \
    uint64_t f0x110_64;  \
    uint8_t _pad_0x118[16]; \
    uint64_t f0x128_64;  \
    uint8_t _pad_0x130[16]; \
    uint64_t f0x140_64;  \
    uint8_t _pad_0x148[13]; \
    uint64_t f0x155_64; \
    uint8_t f0x15d_8; \
    uint8_t _pad_0x15e[2];
struct class_1466901b8 { union { struct class_1466901b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466901b8 
#ifdef __cplusplus
struct class_1466901b8 * ctor(); struct class_1466901b8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466901b8) == 352, "");

struct class_1466901b8;

struct class_1466901b8 *sub_1448c8cc0(void);

#ifdef __cplusplus
}
#endif
