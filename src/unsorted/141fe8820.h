#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463acc80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463acc80_vtbl { FD_SLOTS_class_1463acc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acc80_vtbl) == 24, "");
#define FD_FIELDS_class_1463acc80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463acc80 { union { struct class_1463acc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acc80 
#ifdef __cplusplus
struct class_1463acc80 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_142f07cd0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acc80) == 56, "");

struct class_1463acc80;

extern const uint8_t g_1463acc80[];

struct class_1463acc80 *sub_141fe8820(void);

#ifdef __cplusplus
}
#endif
