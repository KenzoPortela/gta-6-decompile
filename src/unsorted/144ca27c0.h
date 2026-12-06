#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719ea8 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719ea8_vtbl { FD_SLOTS_class_146719ea8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719ea8_vtbl) == 16, "");
#define FD_FIELDS_class_146719ea8 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_146719ea8 { union { struct class_146719ea8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719ea8 
#ifdef __cplusplus
struct class_146719ea8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719ea8) == 32, "");

struct class_146719ea8;

struct class_146719ea8 *sub_144ca27c0(void);

#ifdef __cplusplus
}
#endif
