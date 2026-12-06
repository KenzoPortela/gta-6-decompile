#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671e008 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671e008_vtbl { FD_SLOTS_class_14671e008 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e008_vtbl) == 16, "");
#define FD_FIELDS_class_14671e008 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16];
struct class_14671e008 { union { struct class_14671e008_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e008 
#ifdef __cplusplus
struct class_14671e008 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e008) == 32, "");

struct class_14671e008;

extern const uint8_t g_14671e008[];

struct class_14671e008 *sub_144ca7330(void);
void sub_144ca7370(uint64_t a1, struct class_14671e008 *a2);

#ifdef __cplusplus
}
#endif
