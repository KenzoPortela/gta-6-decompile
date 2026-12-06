#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c59580_32 s_140001550_32
#define s_143c59580_33 s_140001550_33
#define s_143c59870_0 s_140a4e3c0_0
#define s_143c59900_0 s_140a4e3c0_0
#define s_143c59970_0 s_1412d9470_36
#define s_143c59aa0_1 s_14046d820_33

#define FD_SLOTS_class_146538a60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_146538a60_vtbl { FD_SLOTS_class_146538a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146538a60_vtbl) == 112, "");
#define FD_SLOTS_class_1465389f0 FD_SLOTS_class_146538a60
struct class_1465389f0_vtbl { FD_SLOTS_class_1465389f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465389f0_vtbl) == 112, "");
#define FD_FIELDS_class_146538a60 \
    uint64_t f0x8_64;
struct class_146538a60 { union { struct class_146538a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146538a60 
#ifdef __cplusplus
struct class_146538a60 * ctor(uint64_t a2); uint64_t vf3(void *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146538a60) == 16, "");
#define FD_FIELDS_class_1465389f0 FD_FIELDS_class_146538a60
struct class_1465389f0 { union { struct class_1465389f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465389f0 
#ifdef __cplusplus
int8_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465389f0) == 16, "");
struct s_143c59aa0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c59aa0_32) == 48, "");
struct s_143c59aa0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c59aa0_33) == 16, "");
struct s_143c59bb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c59bb0_0) == 32, "");

struct class_146538820;
struct class_146538850;
struct class_1465389f0;
struct class_146538a60;
struct class_14659e650;
struct s_140a4e3c0_0;
struct s_140a4e3c0_0;
struct s_1412d9470_36;
struct s_14046d820_33;
struct s_143c59bb0_0;

extern const uint8_t g_1465389f0[];
extern const uint8_t g_146538a60[];
extern uint64_t g_146c28630;
extern uint64_t g_146c28720;
extern uint64_t g_146c28be0;
extern uint64_t g_146c28d18;
extern uint64_t g_146c28dd8;
extern uint64_t g_146c28f28;
extern uint64_t g_146c29048;
extern uint8_t g_1492d85e8[];
extern uint8_t g_1492d9978[];
extern uint64_t g_1492dac40;
extern uint64_t g_1492daea0;
extern uint16_t g_1492daffa;
extern uint8_t g_1492db000[];
extern uint8_t g_1492db018[];
extern uint64_t g_1492db020;
extern uint64_t g_1492db028;
extern uint64_t g_1492db158;
extern uint64_t g_1492db160;
extern uint64_t g_1492db168;
extern uint8_t g_1492db170[];
extern uint64_t g_1492db178;
extern uint64_t g_1492db180;
extern uint64_t g_1492db188;
extern uint8_t g_1492db190[];
extern uint64_t g_1492db198;
extern uint64_t g_1492db1a0;
extern uint64_t g_1492db1a8;
extern uint8_t g_1492db1b0[];
extern uint64_t g_1492db1b8;
extern uint64_t g_1492db1c0;
extern uint64_t g_1492db1c8;
extern uint8_t g_14a02df20[];

struct class_1465389f0 *sub_143c59490(uint64_t a1, uint64_t a2);
void sub_143c594d0(void);
void sub_143c594e0(void);
void sub_143c594f0(void);
void sub_143c59500(void);
void sub_143c59510(void);
void sub_143c59530(void);
void sub_143c59540(void);
uint64_t sub_143c59580(void);
void sub_143c59610(void);
void sub_143c59620(void);
void sub_143c59860(uint64_t a1, struct s_143c59870_0 *a2);
void sub_143c59870(struct s_143c59870_0 *a1);
void sub_143c59900(struct s_143c59900_0 *a1);
void sub_143c59970(struct s_143c59970_0 *a1);
struct class_14659e650 *sub_143c599d0(void);
void sub_143c599e0(uint64_t a1, struct s_143c59900_0 *a2);
struct class_14659e650 *sub_143c599f0(void);
void sub_143c59a00(uint64_t a1, struct s_143c59970_0 *a2);
struct class_14659e650 *sub_143c59a10(void);
struct class_14659e650 *sub_143c59a20(void);
struct class_14659e650 *sub_143c59a30(void);
struct class_146538850 *sub_143c59a40(void);
void sub_143c59a70(uint64_t a1, struct class_146538850 *a2);
void sub_143c59a80(uint64_t a1, struct class_146538820 *a2);
struct class_14659e650 *sub_143c59a90(void);
void sub_143c59aa0(uint64_t a1, struct s_143c59aa0_1 *a2);
struct class_14659e650 *sub_143c59b60(void);
struct s_143c59bb0_0 *sub_143c59b70(void);
void sub_143c59ba0(uint64_t a1, struct s_143c59bb0_0 *a2);
struct s_143c59bb0_0 *sub_143c59bb0(struct s_143c59bb0_0 *a1);

#ifdef __cplusplus
}
#endif
