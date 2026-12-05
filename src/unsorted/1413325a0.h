#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413325a0_32 s_140003340_34
#define s_1418e46b0_1 s_1401b3190_35

#define FD_SLOTS_class_1462b04e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462b04e0_vtbl { FD_SLOTS_class_1462b04e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b04e0_vtbl) == 40, "");
#define FD_FIELDS_class_1462b04e0 \
    uint8_t _pad_0x8[2048]; \
    uint16_t f0x808_16; \
    uint8_t _pad_0x80a[514]; \
    uint32_t f0xa0c_32;
struct class_1462b04e0 { union { struct class_1462b04e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b04e0 
#ifdef __cplusplus
struct class_1462b04e0 * deleting_dtor(uint32_t a2); void * vf1(struct s_1401b3190_35 *a2, uint8_t a3); void sub_1426abec0(void *a2); void sub_145eb8f10(int32_t a2); void sub_145eb8fa0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b04e0) == 2576, "");
struct s_1413325a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413325a0_33) == 32, "");

struct class_1462b0490;
struct s_1401b3190_35;


#ifdef __cplusplus
}
#endif
