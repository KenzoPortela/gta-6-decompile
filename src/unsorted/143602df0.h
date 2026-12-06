#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647a550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647a550_vtbl { FD_SLOTS_class_14647a550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a550_vtbl) == 48, "");
#define FD_FIELDS_class_14647a550
struct class_14647a550 { union { struct class_14647a550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a550) == 8, "");

struct class_14647a550;

extern const uint8_t g_14647a550[];

struct class_14647a550 *sub_143602df0(void);

#ifdef __cplusplus
}
#endif
