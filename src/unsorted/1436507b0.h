#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146482e58 \
    fn_t vf0; \
    fn_t vf1;
struct class_146482e58_vtbl { FD_SLOTS_class_146482e58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482e58_vtbl) == 16, "");
#define FD_FIELDS_class_146482e58 \
    uint64_t f0x8_64;
struct class_146482e58 { union { struct class_146482e58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146482e58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482e58) == 16, "");

struct class_146482e58;

extern const uint8_t g_146482e58[];

struct class_146482e58 *sub_1436507b0(void);

#ifdef __cplusplus
}
#endif
