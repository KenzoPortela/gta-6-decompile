#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a058 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671a058_vtbl { FD_SLOTS_class_14671a058 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a058_vtbl) == 16, "");
#define FD_FIELDS_class_14671a058 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671a058 { union { struct class_14671a058_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a058 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a058) == 24, "");

struct class_14671a058;

extern const uint8_t g_14671a058[];

struct class_14671a058 *sub_144ca2850(void);

#ifdef __cplusplus
}
#endif
