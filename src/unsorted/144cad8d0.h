#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720878 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146720878_vtbl { FD_SLOTS_class_146720878 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720878_vtbl) == 16, "");
#define FD_FIELDS_class_146720878 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146720878 { union { struct class_146720878_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720878 
#ifdef __cplusplus
struct class_146720878 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720878) == 40, "");

struct class_146720878;

extern const uint8_t g_146720878[];

struct class_146720878 *sub_144cad8d0(void);
void sub_144cad910(uint64_t a1, struct class_146720878 *a2);

#ifdef __cplusplus
}
#endif
