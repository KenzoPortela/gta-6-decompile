#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f8230_0 s_140003fc0_0
#define s_1422f82d0_0 s_140003fc0_0
#define s_1416a8970_0 s_140003fc0_0
#define s_144fd9d80_16 s_1401ebae0_34

#define FD_SLOTS_class_146625940 \
    fn_t vf0_deleting_dtor; \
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
struct class_146625940_vtbl { FD_SLOTS_class_146625940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625940_vtbl) == 88, "");
#define FD_FIELDS_class_146625940 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_146625940 { union { struct class_146625940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625940 
#ifdef __cplusplus
struct class_146625940 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625940) == 48, "");

struct class_146315ad0;
struct class_146317120;
struct class_146317150;
struct class_14659e650;
struct class_146625940;
struct s_140003fc0_0;
struct s_141cbf850_0;
struct s_1422e40a0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1401ebae0_34;

extern uint64_t g_14685b2d8;
extern uint64_t g_14685b3b8;
extern uint64_t g_14685b528;
extern uint8_t g_14686016c[];
extern uint8_t g_146860170[];
extern uint8_t g_146860174[];
extern uint8_t g_146860178[];
extern uint8_t g_14686017c[];
extern uint8_t g_146860180[];
extern uint8_t g_146860184[];
extern uint8_t g_146860188[];
extern uint8_t g_14686018c[];
extern uint8_t g_146860190[];
extern uint8_t g_146860198[];

uint64_t sub_1422f7fc0(uint64_t a1, uint32_t a2);
struct s_141cbf850_0 *sub_1422f7fe0(void);
void sub_1422f8010(uint64_t a1, struct s_141cbf850_0 *a2);
void sub_1422f8020(uint64_t a1, struct s_1416a8970_0 *a2);
uint64_t sub_1422f8030(uint64_t a1, uint32_t a2);
struct class_146625940 *sub_1422f8050(void);
void sub_1422f80b0(uint64_t a1, struct class_146625940 *a2);
uint64_t sub_1422f8100(uint64_t a1, uint32_t a2);
uint64_t sub_1422f8120(uint64_t a1, uint32_t a2);
struct class_146315ad0 *sub_1422f8140(void);
void sub_1422f8170(uint64_t a1, struct class_146315ad0 *a2);
uint64_t sub_1422f8180(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_1422f81a0(void);
void sub_1422f81b0(uint64_t a1, struct s_1422e40a0_0 *a2);
struct class_14659e650 *sub_1422f81c0(void);
uint128_t sub_1422f81d0(uint128_t a1, void *a2);
uint64_t sub_1422f81f0(uint64_t a1, struct s_1422f82d0_0 *a2);
uint64_t sub_1422f8210(uint64_t a1, uint32_t a2);
void sub_1422f8230(struct s_1422f8230_0 *a1);
struct s_144fd9d80_16 *sub_1422f82d0(struct s_1422f82d0_0 *a1);
struct class_14659e650 *sub_1422f83a0(void);
struct class_146317120 *sub_1422f83b0(void);
void sub_1422f83e0(uint64_t a1, struct class_146317150 *a2);
uint64_t sub_1422f8430(uint64_t a1, uint32_t a2);
uint64_t sub_1422f8450(uint64_t a1, uint32_t a2);
uint64_t sub_1422f8470(uint64_t a1, uint32_t a2);
uint64_t sub_1422f8490(uint64_t a1, uint32_t a2);
uint64_t class_1461ab020__vf27(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
