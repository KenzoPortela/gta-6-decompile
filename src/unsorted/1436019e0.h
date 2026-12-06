#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647a710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647a710_vtbl { FD_SLOTS_class_14647a710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a710_vtbl) == 24, "");
#define FD_FIELDS_class_14647a710
struct class_14647a710 { union { struct class_14647a710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a710) == 8, "");

struct class_14647a710;

extern const uint8_t g_14647a710[];

struct class_14647a710 *sub_1436019e0(void);

#ifdef __cplusplus
}
#endif
