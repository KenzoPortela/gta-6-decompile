#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671d640_vtbl { FD_SLOTS_class_14671d640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d640_vtbl) == 24, "");
#define FD_FIELDS_class_14671d640
struct class_14671d640 { union { struct class_14671d640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d640) == 8, "");

struct class_14671d640;

extern const uint8_t g_14671d640[];

struct class_14671d640 *sub_144ca9030(void);
void sub_144ca9060(uint64_t a1, struct class_14671d640 *a2);

#ifdef __cplusplus
}
#endif
