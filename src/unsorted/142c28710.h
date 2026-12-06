#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347080 \
    fn_t vf0; \
    fn_t vf1;
struct class_146347080_vtbl { FD_SLOTS_class_146347080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347080_vtbl) == 16, "");
#define FD_FIELDS_class_146347080 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146347080 { union { struct class_146347080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347080 
#ifdef __cplusplus
struct class_146347080 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347080) == 40, "");

struct class_146347080;

struct class_146347080 *sub_142c28710(void);

#ifdef __cplusplus
}
#endif
