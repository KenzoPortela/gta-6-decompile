#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634c720_vtbl { FD_SLOTS_class_14634c720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c720_vtbl) == 48, "");
#define FD_FIELDS_class_14634c720 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32;
struct class_14634c720 { union { struct class_14634c720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c720 
#ifdef __cplusplus
int8_t vf4(struct s_140096f50_136 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c720) == 16, "");

struct class_14634c720;

extern const uint8_t g_14634c720[];

void sub_142c2ada0(uint64_t a1, struct class_14634c720 *a2);

#ifdef __cplusplus
}
#endif
