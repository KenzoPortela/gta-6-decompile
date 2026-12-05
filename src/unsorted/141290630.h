#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141290630_33 s_140787a70_0
#define s_141290700_0 s_140787a70_0
#define s_1412908b0_0 s_140c75480_0
#define s_141290630_32 s_140001550_32
#define s_141290630_34 s_140003a10_33
#define s_141290630_35 s_140003a10_33
#define s_141290ab0_32 s_140001550_32
#define s_141290ab0_33 s_140003a10_33
#define s_141290ab0_34 s_140aec460_34
#define s_141290ab0_35 s_140003a10_33
#define s_141290ab0_36 s_1404e20c0_32
#define s_141290ab0_37 s_140003a10_33
#define s_141290bf0_32 s_140001550_32
#define s_141290bf0_33 s_140003a10_33
#define s_141290bf0_34 s_140aec460_34
#define s_141290bf0_35 s_140003a10_33
#define s_141290bf0_36 s_1404e20c0_32
#define s_141290bf0_37 s_140003a10_33
#define s_141290d30_1 s_140007b80_0
#define s_141b19ff0_1 s_141b19f00_1

#define FD_SLOTS_class_1461af360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af360_vtbl { FD_SLOTS_class_1461af360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af360_vtbl) == 72, "");
#define FD_SLOTS_class_1461af4f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af4f0_vtbl { FD_SLOTS_class_1461af4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af4f0_vtbl) == 72, "");
#define FD_SLOTS_class_1461af590 FD_SLOTS_class_1461af4f0
struct class_1461af590_vtbl { FD_SLOTS_class_1461af590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af590_vtbl) == 72, "");
#define FD_SLOTS_class_1466246c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1466246c0_vtbl { FD_SLOTS_class_1466246c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466246c0_vtbl) == 80, "");
#define FD_FIELDS_class_1461af360 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[192]; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4]; \
    uint64_t f0xe0_64;  \
    uint64_t f0xe8_64; \
    uint8_t _pad_0xf0[192]; \
    uint32_t f0x1b0_32; \
    uint8_t _pad_0x1b4[4]; \
    uint32_t f0x1b8_32; \
    uint32_t f0x1bc_32; \
    uint32_t f0x1c0_32; \
    uint32_t f0x1c4_32; \
    uint64_t f0x1c8_64; \
    uint32_t f0x1d0_32; \
    uint32_t f0x1d4_32; \
    uint8_t f0x1d8_8;
struct class_1461af360 { union { struct class_1461af360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af360 
#ifdef __cplusplus
struct class_1461af360 * vf4(uint32_t a2); void vf8(struct class_1461af360 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af360) == 473, "");
#define FD_FIELDS_class_1461af4f0
struct class_1461af4f0 { union { struct class_1461af4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af4f0 
#ifdef __cplusplus
struct class_1461af4f0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af4f0) == 8, "");
#define FD_FIELDS_class_1461af590 FD_FIELDS_class_1461af4f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1461af590 { union { struct class_1461af590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af590 
#ifdef __cplusplus
struct class_1461af590 * deleting_dtor(uint32_t a2); void * vf2(void *a2); void vf8(struct s_1414e7900_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af590) == 32, "");
#define FD_FIELDS_class_1466246c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32;
struct class_1466246c0 { union { struct class_1466246c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466246c0 
#ifdef __cplusplus
int8_t vf9(void *a2); struct class_1466246c0 * deleting_dtor(uint32_t a2); void sub_141290bf0(); void sub_1459151a0(); void vf6(); void vf8(struct s_145846b20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466246c0) == 52, "");
struct s_141290700_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290700_32) == 24, "");
struct s_1412908b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412908b0_32) == 16, "");
struct s_1412908b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412908b0_33) == 16, "");
struct s_141290d30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[544];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[2336];
    uint64_t f0xb80_64;
    uint8_t f0xb88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290d30_0) == 2953, "");
struct s_141290d30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290d30_32) == 24, "");
#define s_141290ab0_0 class_1461af590
#define s_141290bf0_0 class_1466246c0

struct class_1461af360;
struct class_1461af4f0;
struct class_1461af590;
struct class_1466246c0;
struct s_140787a70_0;
struct s_140c75480_0;
#define s_141290ab0_0 class_1461af590
struct class_1461af590;
struct s_141290d30_0;
struct s_140007b80_0;
struct s_141b19f00_1;

extern const uint8_t g_1461af4f0[];
extern uint8_t g_14764a9f8;

int8_t sub_141290630(void);
void sub_141290700(struct s_141290700_0 *a1);
void sub_1412908a0(void *a1, struct s_141b19ff0_1 *a2);
void sub_1412908b0(struct s_1412908b0_0 *a1, void *a2);
void sub_141290ab0(struct s_141290ab0_0 *a1);
void sub_141290d30(struct s_141290d30_0 *a1, struct s_141290d30_1 *a2);

#ifdef __cplusplus
}
#endif
