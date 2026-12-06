#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2510_vtbl { FD_SLOTS_class_1466a2510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2510_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2510 \
    uint8_t _pad_0x8[24];
struct class_1466a2510 { union { struct class_1466a2510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2510) == 32, "");

struct class_1466a2510;

extern const uint8_t g_1466a2510[];

struct class_1466a2510 *sub_144941610(void);
void sub_144941640(uint64_t a1, struct class_1466a2510 *a2);

#ifdef __cplusplus
}
#endif
