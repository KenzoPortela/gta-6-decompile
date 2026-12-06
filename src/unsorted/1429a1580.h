#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a19d0_2 s_140c27880_0
#define s_1429a1d90_2 s_140c27880_0
#define s_1429a1700_0 s_140005d90_32
#define s_1429a17f0_2 s_140a9d040_1
#define s_1429a19d0_1 s_140032130_34
#define s_1429a1bd0_2 s_140007b80_0
#define s_1429a1ca0_2 s_140007b80_0

#define FD_SLOTS_class_14630bc10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630bc10_vtbl { FD_SLOTS_class_14630bc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bc10_vtbl) == 32, "");
#define FD_FIELDS_class_14630bc10 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630bc10 { union { struct class_14630bc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bc10 
#ifdef __cplusplus
struct class_14630bc10 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bc10) == 32, "");

struct class_14630bc10;
struct class_14630d5d0;
struct s_140005d90_32;
struct s_140a9d040_1;
struct s_140032130_34;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;

extern const uint8_t g_14630bc10[];

uint64_t sub_1429a1700(struct s_1429a1700_0 *a1);
void sub_1429a17f0(void *a1, uint64_t a2, struct s_1429a17f0_2 *a3);
uint64_t sub_1429a19d0(uint64_t a1, struct s_1429a19d0_1 *a2, struct s_1429a19d0_2 *a3);
uint64_t class_14630bbe0__vf1(uint64_t a1, uint64_t a2, struct s_1429a1d90_2 *a3);

#ifdef __cplusplus
}
#endif
