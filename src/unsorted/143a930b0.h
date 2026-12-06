#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528388 \
    fn_t vf0; \
    fn_t vf1;
struct class_146528388_vtbl { FD_SLOTS_class_146528388 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528388_vtbl) == 16, "");
#define FD_FIELDS_class_146528388 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[37]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[47]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[12];
struct class_146528388 { union { struct class_146528388_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528388 
#ifdef __cplusplus
struct class_146528388 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528388) == 112, "");

struct class_146528388;

extern const uint8_t g_146528388[];

struct class_146528388 *sub_143a930b0(void);
void sub_143a930e0(uint64_t a1, struct class_146528388 *a2);

#ifdef __cplusplus
}
#endif
