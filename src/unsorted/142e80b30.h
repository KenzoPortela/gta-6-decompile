#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e80de0_1 s_140788170_33
#define s_142e80e10_16 s_1400b8f40_32
#define s_142e80e10_32 s_140001550_32
#define s_142e80e10_33 s_140003a10_33
#define s_142e80e10_34 s_140003fc0_33
#define s_142e80e80_1 s_1400b8f40_32
#define s_142e80e80_32 s_140001550_32
#define s_142e80e80_33 s_140003a10_33
#define s_142e80e80_34 s_140003fc0_33
#define s_142e80f50_32 s_140001550_32
#define s_142e80f50_33 s_140003a10_33
#define s_142e80f50_34 s_140003fc0_33
#define s_142e80fb0_32 s_140001550_32
#define s_142e80fb0_33 s_140003a10_33
#define s_142e80fb0_34 s_140003fc0_33
#define s_142e81130_1 s_1418bb130_35
#define s_142e81130_32 s_140001440_32
#define s_142e81130_33 s_140001440_32
#define s_142e814b0_1 s_1418bb130_35
#define s_142e816f0_16 s_1404fbb70_35
#define s_142e817d0_16 s_140ff8ef0_0
#define s_142e81810_1 s_140ff8ef0_0
#define s_142e81900_16 s_140064f50_2
#define s_142e81970_1 s_140007b80_0
#define s_142e819a0_16 s_140ddc690_0
#define s_142e819d0_1 s_1416aa870_32
#define s_142e819f0_16 s_14003aff0_32
#define s_142e81a20_1 s_14003aff0_32
#define s_1415dd2e0_0 s_1400fabc0_1
#define s_145c0e700_0 s_145b37660_0

#define FD_SLOTS_class_146393910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146393910_vtbl { FD_SLOTS_class_146393910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393910_vtbl) == 24, "");
#define FD_SLOTS_class_146393930 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146393930_vtbl { FD_SLOTS_class_146393930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393930_vtbl) == 24, "");
#define FD_SLOTS_class_146393990 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146393990_vtbl { FD_SLOTS_class_146393990 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393990_vtbl) == 24, "");
#define FD_SLOTS_class_1463939b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463939b0_vtbl { FD_SLOTS_class_1463939b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463939b0_vtbl) == 24, "");
#define FD_FIELDS_class_146393910 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_146393910 { union { struct class_146393910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393910 
#ifdef __cplusplus
uint64_t vf1(struct s_140007b80_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393910) == 32, "");
#define FD_FIELDS_class_146393930 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146393930 { union { struct class_146393930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393930 
#ifdef __cplusplus
struct class_146393930 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140007b80_0 *a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393930) == 32, "");
#define FD_FIELDS_class_146393990 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146393990 { union { struct class_146393990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393990 
#ifdef __cplusplus
struct class_146393990 * deleting_dtor(uint32_t a2); void vf1(struct s_1418bb130_35 *a2, struct s_142e814b0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393990) == 40, "");
#define FD_FIELDS_class_1463939b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463939b0 { union { struct class_1463939b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463939b0 
#ifdef __cplusplus
struct class_1463939b0 * deleting_dtor(uint32_t a2); void vf1(struct s_1418bb130_35 *a2, struct s_142e81130_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463939b0) == 48, "");
struct s_142e80b80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e80b80_0) == 28, "");
struct s_142e80bd0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[108];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e80bd0_0) == 256, "");
struct s_142e80c30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
    uint8_t _pad_0x94[20];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[2];
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e80c30_0) == 180, "");
struct s_142e81130_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e81130_2) == 16, "");
struct s_142e81130_34 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e81130_34) == 28, "");
struct s_142e814b0_2 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e814b0_2) == 25, "");

struct class_14638e2b0;
struct class_146393910;
struct class_146393930;
struct class_146393950;
struct class_146393970;
struct class_146393990;
struct class_1463939b0;
struct class_14659e650;
struct s_1400fabc0_1;
struct s_1418f6ba0_0;
struct s_142e80b80_0;
struct s_142e80bd0_0;
struct s_142e80c30_0;
struct s_140788170_33;
struct s_1400b8f40_32;
struct s_1400b8f40_32;
struct s_1418bb130_35;
struct s_142e81130_2;
struct s_1418bb130_35;
struct s_142e814b0_2;
struct s_1404fbb70_35;
struct s_140ff8ef0_0;
struct s_140ff8ef0_0;
struct s_140064f50_2;
struct s_140007b80_0;
struct s_140ddc690_0;
struct s_1416aa870_32;
struct s_14003aff0_32;
struct s_14003aff0_32;
struct s_145b37660_0;
struct s_145b37660_0;

extern const uint8_t g_14638e2b0[];
extern const uint8_t g_146393910[];
extern const uint8_t g_146393930[];
extern const uint8_t g_146393970[];
extern const uint8_t g_146393990[];
extern const uint8_t g_1463939b0[];
extern uint64_t g_146a4c390;
extern uint64_t g_146a4c4b8;
extern uint64_t g_146a4c6a8;
extern uint64_t g_146a4c880;
extern uint64_t g_146a4ca30;
extern uint64_t g_146a4cc40;
extern uint64_t g_146a4cd78;
extern uint64_t g_146a4cef0;
extern uint64_t g_146a4d1b8;
extern uint64_t g_146a4d240;
extern uint64_t g_146a4d360;
extern uint64_t g_146a4d530;
extern uint64_t g_146a4ded8;
extern uint64_t g_146a4e878;
extern uint16_t g_147ed0c70;

void sub_142e80b30(uint64_t a1, uint16_t a2);
void sub_142e80b80(struct s_142e80b80_0 *a1);
void sub_142e80bd0(struct s_142e80bd0_0 *a1);
void sub_142e80c30(struct s_142e80c30_0 *a1);
struct s_145c0e700_0 *sub_142e80c90(void);
void sub_142e80cc0(uint64_t a1, struct s_145c0e700_0 *a2);
void sub_142e80cd0(uint64_t a1, struct s_145b37660_0 *a2);
struct class_14659e650 *sub_142e80ce0(void);
struct s_1415dd2e0_0 *sub_142e80cf0(void);
void sub_142e80d20(uint64_t a1, struct s_142e80bd0_0 *a2);
uint64_t sub_142e80d30(uint32_t a1);
void *sub_142e80d60(void *a1, void *a2);
struct class_14659e650 *sub_142e80d80(void);
struct s_1418f6ba0_0 *sub_142e80d90(void);
void sub_142e80dc0(uint64_t a1, struct s_142e80c30_0 *a2);
struct class_14659e650 *sub_142e80dd0(void);
void sub_142e80de0(uint64_t a1, struct s_142e80de0_1 *a2);
struct class_14659e650 *sub_142e80e00(void);
struct s_142e80e10_16 *sub_142e80e10(void);
void sub_142e80e80(uint64_t a1, struct s_142e80e80_1 *a2);
struct class_14659e650 *sub_142e80ee0(void);
void *sub_142e80ef0(void);
void sub_142e80f20(uint64_t a1, void *a2);
struct class_14659e650 *sub_142e80f40(void);
void *sub_142e80f50(void);
void sub_142e80fb0(uint64_t a1, void *a2);
void sub_142e81000(uint64_t a1, struct class_14638e2b0 *a2);
void sub_142e81090(uint64_t a1, struct class_1463939b0 *a2);
struct class_14659e650 *sub_142e813f0(void);
struct class_146393990 *sub_142e81400(void);
void sub_142e81440(uint64_t a1, struct class_146393990 *a2);
struct class_14659e650 *class_146393990__vf2(void);
struct class_14659e650 *sub_142e81660(void);
void sub_142e81670(uint64_t a1, struct class_146393970 *a2);
struct class_14659e650 *sub_142e816e0(void);
struct s_142e816f0_16 *sub_142e816f0(void);
void sub_142e81720(uint64_t a1, struct class_146393950 *a2);
struct class_14659e650 *sub_142e817c0(void);
struct s_142e817d0_16 *sub_142e817d0(void);
uint128_t sub_142e81810(uint128_t a1, struct s_142e81810_1 *a2);
void sub_142e81830(uint64_t a1, struct class_146393930 *a2);
struct class_14659e650 *sub_142e818f0(void);
struct s_142e81900_16 *sub_142e81900(void);
void sub_142e81940(uint64_t a1, struct class_146393910 *a2);
struct class_14659e650 *sub_142e81990(void);
struct s_142e819a0_16 *sub_142e819a0(void);
void sub_142e819d0(uint64_t a1, struct s_142e819d0_1 *a2);
struct class_14659e650 *sub_142e819e0(void);
struct s_142e819f0_16 *sub_142e819f0(void);
uint128_t sub_142e81a20(uint128_t a1, struct s_142e81a20_1 *a2);
void sub_142e81a40(uint64_t a1, struct s_142e80b80_0 *a2);

#ifdef __cplusplus
}
#endif
