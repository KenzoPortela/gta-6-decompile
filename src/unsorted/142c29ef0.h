#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c840 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14634c840_vtbl { FD_SLOTS_class_14634c840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c840_vtbl) == 32, "");
#define FD_FIELDS_class_14634c840 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14634c840 { union { struct class_14634c840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c840 
#ifdef __cplusplus
struct class_14634c840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c840) == 48, "");

struct class_14634c840;

extern const uint8_t g_14634c840[];


#ifdef __cplusplus
}
#endif
