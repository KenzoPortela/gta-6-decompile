#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142328e40_32 s_14059b660_0

#define FD_SLOTS_class_1461ba770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461ba770_vtbl { FD_SLOTS_class_1461ba770 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba770_vtbl) == 72, "");
#define FD_FIELDS_class_1461ba770 \
    uint64_t f0x8_64;
struct class_1461ba770 { union { struct class_1461ba770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba770 
#ifdef __cplusplus
int32_t vf8(uint64_t a2, void *a3, uint64_t a4, uint8_t a5); struct class_1461ba770 * ctor(); struct class_1461ba770 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba770) == 16, "");

struct class_1461ba770;
struct class_14659e650;

extern const uint8_t g_1461ba770[];
extern uint64_t g_146869250;
extern uint32_t g_146869260;
extern uint8_t g_14686a8fc[];
extern uint8_t g_14686a900[];
extern uint8_t g_14686a904[];
extern uint8_t g_14686a90c[];
extern uint8_t g_14686a910[];
extern uint8_t g_14686a914[];

struct class_1461ba770 *sub_142328d40(void);
void sub_142328d70(uint64_t a1, struct class_1461ba770 *a2);
int8_t class_1461ba770__vf0(uint64_t a1, void *a2);
void *class_1461ba770__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1461ba770__vf7(void);
void *sub_142328ed0(void *a1);
uint64_t sub_142328f10(uint64_t a1, uint32_t a2);
uint64_t sub_142328f30(uint64_t a1, uint32_t a2);
uint64_t sub_142328f50(uint64_t a1, uint32_t a2);
uint64_t sub_142328f70(uint64_t a1, uint32_t a2);
uint64_t sub_142328f90(uint64_t a1, uint32_t a2);
uint64_t sub_142328fb0(uint64_t a1, uint32_t a2);
void sub_142328fd0(void *a1);

#ifdef __cplusplus
}
#endif
