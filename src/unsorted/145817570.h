#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637ff00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637ff00_vtbl { FD_SLOTS_class_14637ff00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff00_vtbl) == 32, "");
#define FD_FIELDS_class_14637ff00 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[28]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[28]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[12];
struct class_14637ff00 { union { struct class_14637ff00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637ff00 
#ifdef __cplusplus
struct class_14637ff00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637ff00) == 112, "");

struct class_14637ff00;

extern const uint8_t g_14637ff00[];

struct class_14637ff00 *sub_145817570(void);

#ifdef __cplusplus
}
#endif
