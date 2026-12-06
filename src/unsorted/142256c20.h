#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146198280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146198280_vtbl { FD_SLOTS_class_146198280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198280_vtbl) == 24, "");
#define FD_FIELDS_class_146198280 \
    uint64_t f0x8_64;
struct class_146198280 { union { struct class_146198280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198280) == 16, "");

struct class_146198280;

extern const uint8_t g_146198280[];
extern const uint8_t g_1461982a0[];

struct class_146198280 *sub_142256c20(void);
void sub_142256c60(uint64_t a1, struct class_146198280 *a2);

#ifdef __cplusplus
}
#endif
