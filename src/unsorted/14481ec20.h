#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667ffe0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14667ffe0_vtbl { FD_SLOTS_class_14667ffe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffe0_vtbl) == 16, "");
#define FD_FIELDS_class_14667ffe0 \
    uint8_t _pad_0x8[80]; \
    uint16_t f0x58_16; \
    uint8_t _pad_0x5a[38]; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[15];
struct class_14667ffe0 { union { struct class_14667ffe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ffe0 
#ifdef __cplusplus
struct class_14667ffe0 * ctor(); struct class_14667ffe0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffe0) == 144, "");

struct class_14667ffe0;

extern const uint8_t g_14667ffe0[];

struct class_14667ffe0 *sub_14481ec20(void);
void sub_14481ec50(uint64_t a1, struct class_14667ffe0 *a2);

#ifdef __cplusplus
}
#endif
