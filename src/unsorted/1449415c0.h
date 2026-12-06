#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2530_vtbl { FD_SLOTS_class_1466a2530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2530_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2530 \
    uint8_t _pad_0x8[24];
struct class_1466a2530 { union { struct class_1466a2530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2530) == 32, "");

struct class_1466a2530;

extern const uint8_t g_1466a2530[];

struct class_1466a2530 *sub_1449415c0(void);
void sub_1449415f0(uint64_t a1, struct class_1466a2530 *a2);

#ifdef __cplusplus
}
#endif
