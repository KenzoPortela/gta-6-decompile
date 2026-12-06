#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2090 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2090_vtbl { FD_SLOTS_class_1466a2090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2090_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2090 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466a2090 { union { struct class_1466a2090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2090 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2090) == 24, "");

struct class_1466a2090;

extern const uint8_t g_1466a2090[];

struct class_1466a2090 *sub_144949660(void);
void sub_144949690(uint64_t a1, struct class_1466a2090 *a2);

#ifdef __cplusplus
}
#endif
