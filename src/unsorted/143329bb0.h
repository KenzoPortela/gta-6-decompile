#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143329bb0_0 s_140f0c9f0_0
#define s_143329ec0_1 s_140001440_32

#define FD_SLOTS_class_1463ebbf0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463ebbf0_vtbl { FD_SLOTS_class_1463ebbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebbf0_vtbl) == 104, "");
#define FD_SLOTS_class_1463ec260 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463ec260_vtbl { FD_SLOTS_class_1463ec260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec260_vtbl) == 96, "");
#define FD_SLOTS_class_1463ec2c0 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463ec2c0_vtbl { FD_SLOTS_class_1463ec2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec2c0_vtbl) == 96, "");
#define FD_SLOTS_class_1463ec320 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463ec320_vtbl { FD_SLOTS_class_1463ec320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec320_vtbl) == 96, "");
#define FD_SLOTS_class_1463efa40 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463efa40_vtbl { FD_SLOTS_class_1463efa40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463efa40_vtbl) == 96, "");
#define FD_FIELDS_class_1463ebbf0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint32_t f0x1c_32; \
    uint8_t f0x20_8;
struct class_1463ebbf0 { union { struct class_1463ebbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ebbf0 
#ifdef __cplusplus
struct class_1463ebbf0 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ebbf0) == 33, "");
#define FD_FIELDS_class_1463ec260 \
    uint8_t f0x8_8;
struct class_1463ec260 { union { struct class_1463ec260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec260 
#ifdef __cplusplus
struct class_1463ec260 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec260) == 9, "");
#define FD_FIELDS_class_1463ec2c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint16_t f0x14_16; \
        }; \
    };
struct class_1463ec2c0 { union { struct class_1463ec2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec2c0 
#ifdef __cplusplus
struct class_1463ec2c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec2c0) == 22, "");
#define FD_FIELDS_class_1463ec320 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463ec320 { union { struct class_1463ec320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec320 
#ifdef __cplusplus
struct class_1463ec320 * ctor(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec320) == 20, "");
#define FD_FIELDS_class_1463efa40 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463efa40 { union { struct class_1463efa40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463efa40 
#ifdef __cplusplus
struct class_1463efa40 * ctor(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463efa40) == 20, "");
#define s_143329d40_32 class_146628a10
#define s_143329e00_32 class_146628a10
#define s_143329f00_32 class_146628a10
#define s_143329fc0_32 class_146628a10
#define s_14332a080_32 class_146628a10
#define s_14332a170_32 class_146628a10
#define s_14332a270_32 class_146628a10
#define s_14332a320_32 class_146628a10

struct class_1463ebaa0;
struct class_1463ebbf0;
struct class_1463ec320;
struct class_1463efa40;
#define s_140f0d4a0_1 class_1462e6510
struct class_1462e6510;
struct s_140f0c9f0_0;
struct s_140001440_32;

extern const uint8_t g_1463ebaa0[];
extern const uint8_t g_1463ebbf0[];
extern const uint8_t g_1463ec320[];
extern const uint8_t g_1463efa40[];
extern const uint8_t g_1463f7f50[];
extern const uint8_t g_1463f7fc0[];
extern const uint8_t g_1463f8030[];
extern uint32_t g_148568868;
extern uint32_t g_148568870;
extern uint32_t g_148568880;
extern uint8_t g_14856888c;
extern uint32_t g_14856950c;
extern uint32_t g_1485699dc;
extern uint32_t g_148569a14;
extern uint32_t g_148569a4c;
extern uint32_t g_14856b924;

void sub_143329bb0(struct s_143329bb0_0 *a1, struct s_140f0d4a0_1 *a2, uint64_t a3);
int8_t sub_143329cb0(uint128_t a1, float a2);
void sub_143329cf0(float a1, uint8_t a2);
void sub_143329d20(uint64_t a1, uint8_t a2);
void sub_143329d40(void);
int32_t class_1463ec2c0__vf0(void);
void sub_143329e00(void *a1);
int32_t class_1463ec320__vf0(void);
void sub_143329f00(void);
int32_t class_1463ec260__vf0(void);
void sub_143329fc0(void *a1);
void sub_14332a080(void *a1);
int32_t class_1463f8030__vf0(void);
void sub_14332a170(void *a1);
int32_t class_1463f7fc0__vf0(void);
void sub_14332a260(void *a1, uint8_t a2);
void sub_14332a270(void *a1);
void sub_14332a320(void *a1);

#ifdef __cplusplus
}
#endif
