#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a7040_2 s_140c27880_0
#define s_1429a73f0_2 s_140c27880_0
#define s_1429a6ec0_0 s_140005d90_32
#define s_1429a6fb0_0 s_140e002e0_0
#define s_1429a6fb0_2 s_140e002e0_0
#define s_1429a7040_1 s_14003aff0_32
#define s_1429a7040_32 s_140173450_0
#define s_1429a7210_2 s_140007b80_0
#define s_1429a72f0_2 s_140007b80_0

#define FD_SLOTS_class_14630d1b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630d1b0_vtbl { FD_SLOTS_class_14630d1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d1b0_vtbl) == 32, "");
#define FD_FIELDS_class_14630d1b0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630d1b0 { union { struct class_14630d1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d1b0 
#ifdef __cplusplus
struct class_14630d1b0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d1b0) == 32, "");

struct class_14630d140;
struct class_14630d1b0;
struct s_140005d90_32;
struct s_140e002e0_0;
struct s_140e002e0_0;
struct s_14003aff0_32;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;

extern const uint8_t g_14630d1b0[];

uint64_t sub_1429a6ec0(struct s_1429a6ec0_0 *a1);
uint64_t sub_1429a6fb0(struct s_1429a6fb0_0 *a1, uint16_t a2, struct s_1429a6fb0_2 *a3);
uint64_t sub_1429a7040(uint64_t a1, struct s_1429a7040_1 *a2, struct s_1429a7040_2 *a3);
uint64_t class_14630d180__vf1(uint64_t a1, uint64_t a2, struct s_1429a73f0_2 *a3);

#ifdef __cplusplus
}
#endif
