#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cf20 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671cf20_vtbl { FD_SLOTS_class_14671cf20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf20_vtbl) == 16, "");
#define FD_FIELDS_class_14671cf20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_14671cf20 { union { struct class_14671cf20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cf20 
#ifdef __cplusplus
struct class_14671cf20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cf20) == 48, "");

struct class_14671cf20;

extern const uint8_t g_14671cf20[];

struct class_14671cf20 *sub_144ca6360(void);
void sub_144ca6390(uint64_t a1, struct class_14671cf20 *a2);

#ifdef __cplusplus
}
#endif
