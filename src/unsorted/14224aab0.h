#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224ab40_0 s_14157bc00_0
#define s_14224ab40_32 s_14157bc00_32
#define s_14224aca0_0 s_140c1c0c0_0
#define s_14224aca0_1 s_1400554e0_0
#define s_14224acf0_32 s_140003340_34
#define s_14224acf0_33 s_140132610_33

#define FD_SLOTS_class_14631a4d0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23;
struct class_14631a4d0_vtbl { FD_SLOTS_class_14631a4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a4d0_vtbl) == 192, "");
#define FD_FIELDS_class_14631a4d0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t _pad_0x16[2]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_14631a4d0 { union { struct class_14631a4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a4d0) == 40, "");

struct class_14619af10;
struct s_14157bc00_0;
struct s_140c1c0c0_0;
struct s_1400554e0_0;

extern uint32_t g_14684c530;
extern uint32_t g_147bc7e34;

int8_t class_14619af10__vf0(uint64_t a1, void *a2);
void *class_14619af10__vf1(uint64_t a1, void *a2);
int32_t sub_14224ab30(void);
int32_t sub_14224ab40(struct s_14224ab40_0 *a1);
struct s_14224aca0_1 *sub_14224aca0(struct s_14224aca0_0 *a1, struct s_14224aca0_1 *a2);
uint64_t sub_14224acf0(uint64_t a1);
void sub_14224adc0(void *a1);

#ifdef __cplusplus
}
#endif
