#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693dc8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693dc8_vtbl { FD_SLOTS_class_146693dc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693dc8_vtbl) == 16, "");
#define FD_FIELDS_class_146693dc8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;
struct class_146693dc8 { union { struct class_146693dc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693dc8 
#ifdef __cplusplus
struct class_146693dc8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693dc8) == 104, "");

struct class_146693dc8;

extern const uint8_t g_146693dc8[];

struct class_146693dc8 *sub_1448c7de0(void);
void sub_1448c7e40(uint64_t a1, struct class_146693dc8 *a2);

#ifdef __cplusplus
}
#endif
