#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146483a20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146483a20_vtbl { FD_SLOTS_class_146483a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483a20_vtbl) == 48, "");
#define FD_FIELDS_class_146483a20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146483a20 { union { struct class_146483a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483a20 
#ifdef __cplusplus
struct class_14647d6c0 * vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483a20) == 16, "");

struct class_146483a20;

extern const uint8_t g_146483a20[];

struct class_146483a20 *sub_143647b50(void);
void sub_143647b80(uint64_t a1, struct class_146483a20 *a2);

#ifdef __cplusplus
}
#endif
