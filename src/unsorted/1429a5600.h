#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a5a50_2 s_140c27880_0
#define s_1429a5e00_2 s_140c27880_0
#define s_1429a5780_0 s_140005d90_32
#define s_1429a5870_2 s_140a9d040_1
#define s_1429a5a50_1 s_140032130_34
#define s_1429a5c50_2 s_140007b80_0
#define s_1429a5d10_2 s_140007b80_0

#define FD_SLOTS_class_14630cbe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630cbe0_vtbl { FD_SLOTS_class_14630cbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630cbe0_vtbl) == 32, "");
#define FD_FIELDS_class_14630cbe0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630cbe0 { union { struct class_14630cbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630cbe0 
#ifdef __cplusplus
struct class_14630cbe0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630cbe0) == 32, "");

struct class_14630cbe0;
struct class_14630d2a0;
struct s_140005d90_32;
struct s_140a9d040_1;
struct s_140032130_34;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;

extern const uint8_t g_14630cbe0[];

uint64_t sub_1429a5780(struct s_1429a5780_0 *a1);
void sub_1429a5870(void *a1, uint64_t a2, struct s_1429a5870_2 *a3);
uint64_t sub_1429a5a50(uint64_t a1, struct s_1429a5a50_1 *a2, struct s_1429a5a50_2 *a3);
uint64_t class_14630cbb0__vf1(uint64_t a1, uint64_t a2, struct s_1429a5e00_2 *a3);

#ifdef __cplusplus
}
#endif
