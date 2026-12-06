#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144324cd0_33 s_1400016d0_33
#define s_144324fc0_0 s_1400016d0_33
#define s_144324cd0_34 s_142c3e400_36
#define s_144324cd0_1 s_14002dec0_36
#define s_144324eb0_0 s_144324cd0_1
#define s_144325150_1 s_144324cd0_1
#define s_144324cd0_32 s_140001550_32
#define s_144324cd0_35 s_140003a10_33
#define s_144324cd0_36 s_144314970_43
#define s_144324cd0_37 s_140003a10_33
#define s_144324cd0_38 s_144314970_43
#define s_144324eb0_35 s_1443230f0_39
#define s_144325090_1 s_14002dec0_36
#define s_144325090_32 s_140001440_32
#define s_144325090_33 s_144313940_33
#define s_144325150_32 s_140001440_32
#define s_144325150_33 s_142043930_32

#define FD_SLOTS_class_1465c5450 \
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
struct class_1465c5450_vtbl { FD_SLOTS_class_1465c5450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5450_vtbl) == 88, "");
#define FD_SLOTS_class_1465d3320 \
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
struct class_1465d3320_vtbl { FD_SLOTS_class_1465d3320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3320_vtbl) == 88, "");
#define FD_FIELDS_class_1465c5450 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c5450 { union { struct class_1465c5450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5450 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465c5450 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5450) == 24, "");
#define FD_FIELDS_class_1465d3320 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465d3320 { union { struct class_1465d3320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3320) == 16, "");
struct s_144324eb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324eb0_32) == 32, "");
struct s_144324eb0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324eb0_33) == 40, "");
struct s_144324eb0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324eb0_34) == 48, "");
struct s_144324eb0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324eb0_36) == 40, "");
struct s_144324eb0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324eb0_37) == 48, "");
struct s_144325150_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325150_34) == 32, "");
struct s_144325150_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325150_35) == 40, "");
struct s_144325150_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325150_36) == 48, "");
struct s_144325150_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325150_37) == 96, "");
struct s_144325150_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325150_38) == 40, "");
struct s_144325150_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325150_39) == 48, "");

struct class_14659e650;
struct class_1465c5450;
struct class_1465d3320;
struct class_1465d3380;
struct s_14002dec0_36;
struct s_14002dec0_36;
struct s_1400016d0_33;
struct s_14002dec0_36;
struct s_14002dec0_36;

extern const uint8_t g_1465d3320[];
extern uint64_t g_146cbe490;

struct class_14659e650 *class_1465d3380__vf10(void);
int32_t sub_144324eb0(struct s_144324eb0_0 *a1);
int8_t sub_144324fc0(struct s_144324fc0_0 *a1, uint32_t a2);
struct class_1465d3320 *sub_144325020(void);
int8_t class_1465d3320__vf1(uint64_t a1, uint32_t a2);
void *class_1465d3320__vf2(uint64_t a1, void *a2);
int32_t class_1465d3320__vf4(uint64_t a1, struct s_144325090_1 *a2);
struct class_1465c5450 *sub_1443250f0(void);
int8_t class_1465c5450__vf1(uint64_t a1, uint32_t a2);
void *class_1465c5450__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
