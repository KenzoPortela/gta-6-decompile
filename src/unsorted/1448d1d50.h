#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668db98 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668db98_vtbl { FD_SLOTS_class_14668db98 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668db98_vtbl) == 16, "");
#define FD_FIELDS_class_14668db98 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[124]; \
    uint8_t f0x90_8; \
    uint8_t _pad_0x91[7];
struct class_14668db98 { union { struct class_14668db98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668db98 
#ifdef __cplusplus
struct class_14668db98 * ctor(); struct class_14668db98 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668db98) == 152, "");

struct class_14668db98;

extern const uint8_t g_14668db98[];

struct class_14668db98 *sub_1448d1d50(void);
void sub_1448d1d80(uint64_t a1, struct class_14668db98 *a2);

#ifdef __cplusplus
}
#endif
