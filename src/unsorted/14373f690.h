#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373fa00_32 s_1405aa050_34

#define FD_SLOTS_class_1465eda00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465eda00_vtbl { FD_SLOTS_class_1465eda00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eda00_vtbl) == 88, "");
#define FD_FIELDS_class_1465eda00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_1465eda00 { union { struct class_1465eda00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eda00 
#ifdef __cplusplus
int32_t vf4(struct s_14373fa00_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eda00) == 24, "");
struct s_14373fa00_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373fa00_1) == 104, "");

struct class_1465eda00;
struct s_14373fa00_1;

int8_t sub_14373f690(void *a1, void *a2, void *a3, uint128_t a4);
int8_t sub_14373f870(void *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
