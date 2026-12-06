#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d25f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463d25f0_vtbl { FD_SLOTS_class_1463d25f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d25f0_vtbl) == 16, "");
#define FD_FIELDS_class_1463d25f0 \
    uint8_t _pad_0x8[16];
struct class_1463d25f0 { union { struct class_1463d25f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d25f0 
#ifdef __cplusplus
struct class_1463d25f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d25f0) == 24, "");

struct class_1463d25f0;

extern const uint8_t g_1463d25f0[];

struct class_1463d25f0 *sub_141fff7f0(void);

#ifdef __cplusplus
}
#endif
