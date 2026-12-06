#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a2e30_2 s_140c27880_0
#define s_1429a3170_2 s_140c27880_0
#define s_1429a2d10_0 s_140005d90_32
#define s_1429a2fc0_2 s_140007b80_0
#define s_1429a3080_2 s_140007b80_0

#define FD_SLOTS_class_14630bb70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630bb70_vtbl { FD_SLOTS_class_14630bb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bb70_vtbl) == 32, "");
#define FD_FIELDS_class_14630bb70 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630bb70 { union { struct class_14630bb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bb70 
#ifdef __cplusplus
struct class_14630bb70 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bb70) == 32, "");

struct class_14630bb70;
struct class_14630d550;
struct s_140005d90_32;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;

extern const uint8_t g_14630bb70[];

uint64_t sub_1429a2d10(struct s_1429a2d10_0 *a1);
uint64_t sub_1429a2e00(void *a1, uint16_t a2, void *a3);
uint64_t sub_1429a2e30(uint64_t a1, void *a2, struct s_1429a2e30_2 *a3);
uint64_t class_14630bb40__vf1(uint64_t a1, uint64_t a2, struct s_1429a3170_2 *a3);

#ifdef __cplusplus
}
#endif
