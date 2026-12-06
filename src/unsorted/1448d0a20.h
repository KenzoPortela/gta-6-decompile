#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e190_vtbl { FD_SLOTS_class_14668e190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e190_vtbl) == 24, "");
#define FD_FIELDS_class_14668e190 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[1]; \
    uint32_t f0xc_32;
struct class_14668e190 { union { struct class_14668e190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e190 
#ifdef __cplusplus
struct class_14668e190 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e190) == 16, "");

struct class_14668e190;

extern const uint8_t g_14668e190[];

struct class_14668e190 *sub_1448d0a20(void);
void sub_1448d0a50(uint64_t a1, struct class_14668e190 *a2);

#ifdef __cplusplus
}
#endif
