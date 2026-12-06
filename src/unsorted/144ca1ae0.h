#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a118 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671a118_vtbl { FD_SLOTS_class_14671a118 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a118_vtbl) == 16, "");
#define FD_FIELDS_class_14671a118 \
    uint8_t _pad_0x8[160];
struct class_14671a118 { union { struct class_14671a118_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a118 
#ifdef __cplusplus
struct class_14671a118 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a118) == 168, "");

struct class_14671a118;

extern const uint8_t g_14671a118[];

struct class_14671a118 *sub_144ca1ae0(void);

#ifdef __cplusplus
}
#endif
