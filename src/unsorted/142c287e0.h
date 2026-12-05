#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347060 \
    fn_t vf0; \
    fn_t vf1;
struct class_146347060_vtbl { FD_SLOTS_class_146347060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347060_vtbl) == 16, "");
#define FD_FIELDS_class_146347060 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[76]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146347060 { union { struct class_146347060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347060 
#ifdef __cplusplus
struct class_146347060 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347060) == 96, "");

struct class_146347060;

void sub_142c287e0(uint64_t a1, struct class_146347060 *a2);

#ifdef __cplusplus
}
#endif
