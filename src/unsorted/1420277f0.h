#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641ad30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ad30_vtbl { FD_SLOTS_class_14641ad30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ad30_vtbl) == 24, "");
#define FD_FIELDS_class_14641ad30 \
    uint64_t f0x8_64;
struct class_14641ad30 { union { struct class_14641ad30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ad30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ad30) == 16, "");

struct class_14641ad30;

extern const uint8_t g_14641ad30[];

struct class_14641ad30 *sub_1420277f0(void);

#ifdef __cplusplus
}
#endif
