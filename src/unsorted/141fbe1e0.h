#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318160_vtbl { FD_SLOTS_class_146318160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318160_vtbl) == 72, "");
#define FD_FIELDS_class_146318160
struct class_146318160 { union { struct class_146318160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318160) == 8, "");

struct class_146318160;

extern const uint8_t g_146318160[];

struct class_146318160 *sub_141fbe1e0(void);

#ifdef __cplusplus
}
#endif
