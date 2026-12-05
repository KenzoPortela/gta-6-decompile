#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b9650 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b9650_vtbl { FD_SLOTS_class_1463b9650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b9650_vtbl) == 24, "");
#define FD_FIELDS_class_1463b9650 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463b9650 { union { struct class_1463b9650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b9650 
#ifdef __cplusplus
struct class_1463b9650 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b9650) == 24, "");
struct s_141c2a650_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c2a650_0) == 12, "");

struct s_141c2a650_0;

extern const uint8_t g_1463b9650[];

void sub_141c2a650(struct s_141c2a650_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
