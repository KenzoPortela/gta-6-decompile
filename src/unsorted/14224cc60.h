#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1422bbae0.h"
#define s_14224ccc0_1 s_140231120_60
#define s_14224cd10_1 s_140231120_60
#define s_14224cd60_1 s_140004ce0_1
#define s_14224cd60_33 s_140007b80_0

#define FD_SLOTS_class_1461ca560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461ca560_vtbl { FD_SLOTS_class_1461ca560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca560_vtbl) == 64, "");
#define FD_SLOTS_class_1461ca5a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461ca5a0_vtbl { FD_SLOTS_class_1461ca5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca5a0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca560 FD_FIELDS_class_1461ca380 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32;
struct class_1461ca560 { union { struct class_1461ca560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca560 
#ifdef __cplusplus
struct class_1461ca560 * ctor(uint32_t a2, uint8_t a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca560) == 28, "");
#define FD_FIELDS_class_1461ca5a0 FD_FIELDS_class_1461ca380 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_1461ca5a0 { union { struct class_1461ca5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca5a0 
#ifdef __cplusplus
struct class_1461ca5a0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca5a0) == 20, "");
struct s_14224cd60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224cd60_0) == 44, "");
struct s_14224cd60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224cd60_32) == 48, "");
struct s_14224cd60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224cd60_34) == 24, "");

struct class_14619a670;
struct class_14659e650;
struct s_140231120_60;
struct s_140231120_60;
struct s_14224cd60_0;
struct s_140004ce0_1;

extern uint64_t g_14684be58;
extern uint32_t g_14684be68;
extern uint32_t g_1474556b8;

int8_t class_14619a670__vf0(uint64_t a1, void *a2);
void *class_14619a670__vf1(uint64_t a1, void *a2);
int32_t class_14619a670__vf4(void);
void sub_14224cd10(uint64_t a1, struct s_14224cd10_1 *a2);
struct class_14659e650 *class_14619a670__vf16(void);
uint64_t sub_14224cd60(struct s_14224cd60_0 *a1, struct s_14224cd60_1 *a2);
void sub_14224ced0(void *a1);

#ifdef __cplusplus
}
#endif
