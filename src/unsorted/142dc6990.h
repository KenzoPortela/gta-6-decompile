#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc6990_1 s_1400b2bd0_32
#define s_142dc7910_1 s_1400b2bd0_32
#define s_142dc6990_32 s_1401d85a0_36
#define s_142dc7910_32 s_1401d85a0_36
#define s_142dc7010_0 s_142dc6990_0
#define s_142dc71f0_0 s_142dc6990_0
#define s_142dc73d0_0 s_142dc6990_0
#define s_142dc75b0_0 s_142dc6990_0
#define s_142dc7910_0 s_142dc6990_0
#define s_142dc6990_34 s_140001140_32
#define s_142dc6990_38 s_1400095e0_32
#define s_142dc6990_42 s_1400095e0_32
#define s_142dc6990_46 s_1400095e0_32
#define s_142dc6990_50 s_1400095e0_32
#define s_142dc7010_1 s_1405a6a00_1
#define s_142dc71f0_1 s_1405a6a00_1
#define s_142dc71f0_32 s_142dc7010_32
#define s_142dc73d0_1 s_1405a6a00_1
#define s_142dc73d0_32 s_142dc7010_32
#define s_142dc75b0_1 s_1405a6a00_1
#define s_142dc75b0_32 s_142dc7010_32
#define s_142dc7910_34 s_140001140_32
#define s_142dc7910_38 s_1400095e0_32
#define s_142dc7910_42 s_1400095e0_32
#define s_142dc7910_46 s_1400095e0_32
#define s_142dc7910_50 s_1400095e0_32

#define FD_SLOTS_class_14637bd60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637bd60_vtbl { FD_SLOTS_class_14637bd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637bd60_vtbl) == 32, "");
#define FD_SLOTS_class_14637bd80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637bd80_vtbl { FD_SLOTS_class_14637bd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637bd80_vtbl) == 32, "");
#define FD_SLOTS_class_14637bda0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637bda0_vtbl { FD_SLOTS_class_14637bda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637bda0_vtbl) == 32, "");
#define FD_FIELDS_class_14637bd60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[72]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14637bd60 { union { struct class_14637bd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637bd60 
#ifdef __cplusplus
struct class_14637bd60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637bd60) == 96, "");
#define FD_FIELDS_class_14637bd80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[72]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14637bd80 { union { struct class_14637bd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637bd80 
#ifdef __cplusplus
struct class_14637bd80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637bd80) == 96, "");
#define FD_FIELDS_class_14637bda0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[48]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14637bda0 { union { struct class_14637bda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637bda0 
#ifdef __cplusplus
struct class_14637bda0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637bda0) == 72, "");
struct s_142dc6990_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1568];
    uint64_t f0x630_64;
    uint16_t f0x638_16;
    uint16_t f0x63a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_0) == 1596, "");
struct s_142dc6990_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_33) == 138, "");
struct s_142dc6990_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_35) == 138, "");
struct s_142dc6990_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_36) == 16, "");
struct s_142dc6990_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_37) == 376, "");
struct s_142dc6990_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_39) == 138, "");
struct s_142dc6990_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_40) == 16, "");
struct s_142dc6990_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_41) == 360, "");
struct s_142dc6990_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_43) == 138, "");
struct s_142dc6990_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_44) == 16, "");
struct s_142dc6990_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_45) == 288, "");
struct s_142dc6990_47 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_47) == 138, "");
struct s_142dc6990_48 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_48) == 16, "");
struct s_142dc6990_49 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6990_49) == 240, "");
struct s_142dc7010_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7010_32) == 24, "");
struct s_142dc7910_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_33) == 138, "");
struct s_142dc7910_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_35) == 138, "");
struct s_142dc7910_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_36) == 16, "");
struct s_142dc7910_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_37) == 376, "");
struct s_142dc7910_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_39) == 138, "");
struct s_142dc7910_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_40) == 16, "");
struct s_142dc7910_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_41) == 360, "");
struct s_142dc7910_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_43) == 138, "");
struct s_142dc7910_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_44) == 16, "");
struct s_142dc7910_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[272];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_45) == 288, "");
struct s_142dc7910_47 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_47) == 138, "");
struct s_142dc7910_48 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_48) == 16, "");
struct s_142dc7910_49 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc7910_49) == 240, "");

struct class_14637bd60;
struct class_14637bd80;
struct class_14637bda0;
struct s_142dc6990_0;
struct s_1400b2bd0_32;
struct s_142dc6990_0;
struct s_1405a6a00_1;
struct s_142dc6990_0;
struct s_1405a6a00_1;
struct s_142dc6990_0;
struct s_1405a6a00_1;
struct s_142dc6990_0;
struct s_1405a6a00_1;
struct s_142dc6990_0;
struct s_1400b2bd0_32;

extern const uint8_t g_14637bd60[];
extern const uint8_t g_14637bd80[];
extern const uint8_t g_14637bda0[];

void sub_142dc6990(struct s_142dc6990_0 *a1, struct s_142dc6990_1 *a2, uint128_t a3, uint32_t a4);
void sub_142dc7010(struct s_142dc7010_0 *a1, struct s_142dc7010_1 *a2, float a3);
void sub_142dc71f0(struct s_142dc71f0_0 *a1, struct s_142dc71f0_1 *a2, float a3);
void sub_142dc73d0(struct s_142dc73d0_0 *a1, struct s_142dc73d0_1 *a2, float a3);
void sub_142dc75b0(struct s_142dc75b0_0 *a1, struct s_142dc75b0_1 *a2, float a3);
int8_t class_14637bdc0__vf1(uint64_t a1, uint32_t a2);
void *class_14637bdc0__vf2(uint64_t a1, void *a2);
void *sub_142dc77b0(uint64_t a1, void *a2);
int8_t class_14637bda0__vf1(uint64_t a1, uint32_t a2);
void *class_14637bda0__vf2(uint64_t a1, void *a2);
int8_t class_14637bd80__vf1(uint64_t a1, uint32_t a2);
void *class_14637bd80__vf2(uint64_t a1, void *a2);
int8_t class_14637bd60__vf1(uint64_t a1, uint32_t a2);
void *class_14637bd60__vf2(uint64_t a1, void *a2);
int32_t sub_142dc7910(struct s_142dc7910_0 *a1, struct s_142dc7910_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
