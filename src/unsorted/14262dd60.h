#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14262deb0_32 s_140001440_32
#define s_14262deb0_33 s_1402eb170_32
#define s_14262deb0_34 s_140001440_32
#define s_14262e0e0_1 s_14262b7f0_1
#define s_14262e2b0_1 s_14262b7f0_1

#define FD_SLOTS_class_146203ac0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146203ac0_vtbl { FD_SLOTS_class_146203ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203ac0_vtbl) == 104, "");
#define FD_FIELDS_class_146203ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[40]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint8_t _pad_0x70[40]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32;
struct class_146203ac0 { union { struct class_146203ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203ac0 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); struct class_146203ac0 * ctor(void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8); struct class_146203ac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203ac0) == 176, "");

struct class_146203ac0;
struct class_146203b30;
struct s_14262b7f0_1;
struct s_14262b7f0_1;

extern const uint8_t g_146203ac0[];
extern uint32_t g_1468becec;
extern uint32_t g_1468becf0;
extern uint64_t g_1476bca58;
extern uint32_t g_1476bca60;
extern uint8_t g_1476bca90;
extern uint8_t g_1476cf470[];
extern uint8_t g_1476cff50[];
extern uint8_t g_1476d03b8;
extern uint8_t g_1476d03ba;
extern uint8_t g_1476d1d9b[];
extern uint8_t g_1476d1da7[];

uint64_t sub_14262dd60(uint32_t a1);
void sub_14262ddc0(uint32_t a1);
uint64_t sub_14262dde0(void);
int32_t sub_14262de10(void);
int32_t sub_14262de40(void);
int32_t sub_14262de50(uint32_t a1);
void sub_14262de60(void);
void sub_14262deb0(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4);
void sub_14262e1e0(void);
uint64_t class_146203b30__vf8(void);
void sub_14262e380(void);
void sub_14262e3b0(void);
void sub_14262e3c0(void);
void sub_14262e3e0(void);
void sub_14262e410(void);
void sub_14262e5a0(void);

#ifdef __cplusplus
}
#endif
