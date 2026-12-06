#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691eb8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691eb8_vtbl { FD_SLOTS_class_146691eb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691eb8_vtbl) == 16, "");
#define FD_FIELDS_class_146691eb8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146691eb8 { union { struct class_146691eb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691eb8 
#ifdef __cplusplus
struct class_146691eb8 * ctor(); struct class_146691eb8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691eb8) == 48, "");

struct class_146691eb8;

extern const uint8_t g_146691eb8[];

struct class_146691eb8 *sub_1448c2780(void);
void sub_1448c27b0(uint64_t a1, struct class_146691eb8 *a2);

#ifdef __cplusplus
}
#endif
