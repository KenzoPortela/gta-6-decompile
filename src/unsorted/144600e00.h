#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146647438 \
    fn_t vf0; \
    fn_t vf1;
struct class_146647438_vtbl { FD_SLOTS_class_146647438 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647438_vtbl) == 16, "");
#define FD_FIELDS_class_146647438 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146647438 { union { struct class_146647438_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647438 
#ifdef __cplusplus
struct class_146647438 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647438) == 16, "");

struct class_146647438;

extern const uint8_t g_146647438[];

struct class_146647438 *sub_144600e00(void);
void sub_144600e30(uint64_t a1, struct class_146647438 *a2);

#ifdef __cplusplus
}
#endif
