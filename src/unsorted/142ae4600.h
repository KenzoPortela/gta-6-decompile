#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632cb10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632cb10_vtbl { FD_SLOTS_class_14632cb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632cb10_vtbl) == 48, "");
#define FD_FIELDS_class_14632cb10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14632cb10 { union { struct class_14632cb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632cb10 
#ifdef __cplusplus
struct class_14632cb10 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632cb10) == 32, "");

struct class_14632cb10;

extern const uint8_t g_14632cb10[];

struct class_14632cb10 *sub_142ae4600(void);

#ifdef __cplusplus
}
#endif
