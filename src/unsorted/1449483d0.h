#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2190_vtbl { FD_SLOTS_class_1466a2190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2190_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2190 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[11];
struct class_1466a2190 { union { struct class_1466a2190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2190 
#ifdef __cplusplus
struct class_1466a21b0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2190) == 48, "");

struct class_1466a2190;

extern const uint8_t g_1466a2190[];

struct class_1466a2190 *sub_1449483d0(void);
void sub_144948400(uint64_t a1, struct class_1466a2190 *a2);

#ifdef __cplusplus
}
#endif
