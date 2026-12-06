#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144d210_32 s_1400b2bd0_32
#define s_14144d210_33 s_1400b2bd0_32
#define s_14144d210_0 s_1400b3550_1
#define s_14144cfa0_0 s_140e0d790_0
#define s_14144ced0_1 s_140fc8a00_1
#define s_14144cfa0_33 s_140080e00_33
#define s_14144d1c0_0 s_14030c430_0

#define FD_SLOTS_class_1461faef0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461faef0_vtbl { FD_SLOTS_class_1461faef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461faef0_vtbl) == 24, "");
#define FD_FIELDS_class_1461faef0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[536];
struct class_1461faef0 { union { struct class_1461faef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461faef0 
#ifdef __cplusplus
struct class_1461faef0 * ctor(uint64_t a2, struct s_1400b3550_1 *a3); struct class_1461faef0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461faef0) == 592, "");
struct s_14144cfa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cfa0_32) == 24, "");

struct s_140fc8a00_1;
struct s_140e0d790_0;
struct s_14030c430_0;
struct s_1400b3550_1;

void sub_14144ced0(struct s_14144cfa0_0 *a1, struct s_14144ced0_1 *a2);
uint64_t sub_14144cfa0(struct s_14144cfa0_0 *a1, uint8_t a2);
struct s_14144d1c0_0 *sub_14144d1c0(struct s_14144d1c0_0 *a1, uint64_t a2, void *a3);
uint64_t sub_14144d1e0(void *a1, uint16_t a2, uint32_t a3);
uint64_t sub_14144d210(struct s_14144d210_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
