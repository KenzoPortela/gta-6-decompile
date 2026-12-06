#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146546ea0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146546ea0_vtbl { FD_SLOTS_class_146546ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546ea0_vtbl) == 48, "");
#define FD_FIELDS_class_146546ea0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146546ea0 { union { struct class_146546ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546ea0 
#ifdef __cplusplus
int32_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546ea0) == 16, "");

struct class_146546ea0;

extern const uint8_t g_146546ea0[];

struct class_146546ea0 *sub_1422e5f20(void);
void sub_1422e5f50(uint64_t a1, struct class_146546ea0 *a2);

#ifdef __cplusplus
}
#endif
