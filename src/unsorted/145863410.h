#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637fee0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637fee0_vtbl { FD_SLOTS_class_14637fee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637fee0_vtbl) == 32, "");
#define FD_FIELDS_class_14637fee0 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[25]; \
    uint64_t f0x3d_64; \
    uint8_t _pad_0x45[11];
struct class_14637fee0 { union { struct class_14637fee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637fee0 
#ifdef __cplusplus
struct class_14637fee0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637fee0) == 80, "");

struct class_14637fee0;

extern const uint8_t g_14637fee0[];

struct class_14637fee0 *sub_145863410(void);

#ifdef __cplusplus
}
#endif
