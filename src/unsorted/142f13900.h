#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463aac60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463aac60_vtbl { FD_SLOTS_class_1463aac60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aac60_vtbl) == 24, "");
#define FD_FIELDS_class_1463aac60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463aac60 { union { struct class_1463aac60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aac60 
#ifdef __cplusplus
struct class_14639fda0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aac60) == 24, "");

struct class_1463aac60;

extern const uint8_t g_1463aac60[];

struct class_1463aac60 *sub_142f13900(void);
void sub_142f13930(uint64_t a1, struct class_1463aac60 *a2);

#ifdef __cplusplus
}
#endif
