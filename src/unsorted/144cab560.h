#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dc50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671dc50_vtbl { FD_SLOTS_class_14671dc50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dc50_vtbl) == 40, "");
#define FD_FIELDS_class_14671dc50 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14671dc50 { union { struct class_14671dc50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dc50 
#ifdef __cplusplus
struct class_14671dc50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dc50) == 40, "");

struct class_14671dc50;

extern const uint8_t g_14671dc50[];

struct class_14671dc50 *sub_144cab560(void);

#ifdef __cplusplus
}
#endif
