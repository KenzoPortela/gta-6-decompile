#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671de08 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671de08_vtbl { FD_SLOTS_class_14671de08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671de08_vtbl) == 16, "");
#define FD_FIELDS_class_14671de08 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671de08 { union { struct class_14671de08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671de08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671de08) == 24, "");

struct class_14671de08;

extern const uint8_t g_14671de08[];

struct class_14671de08 *sub_144ca9de0(void);
void sub_144ca9e10(uint64_t a1, struct class_14671de08 *a2);

#ifdef __cplusplus
}
#endif
