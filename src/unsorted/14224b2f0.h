#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224b390_32 s_140014c20_0
#define s_14224b450_1 s_1400554e0_0
#define s_14224b460_0 s_140032130_34

#define FD_SLOTS_class_146196ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146196ba0_vtbl { FD_SLOTS_class_146196ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196ba0_vtbl) == 40, "");
#define FD_FIELDS_class_146196ba0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146196ba0 { union { struct class_146196ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196ba0 
#ifdef __cplusplus
struct class_146196ba0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196ba0) == 16, "");

struct class_146196ba0;
struct class_146196bd0;
struct class_14659e650;
struct s_1400554e0_0;
struct s_140032130_34;

extern const uint8_t g_146196ba0[];
extern uint64_t g_14684c130;
extern uint32_t g_14684c140;
extern uint32_t g_1474556f8;

int8_t class_146196bd0__vf0(uint64_t a1, void *a2);
void *class_146196bd0__vf1(uint64_t a1, void *a2);
int32_t class_146196bd0__vf4(void);
uint64_t class_146196bd0__vf6(uint64_t a1, uint64_t a2, void *a3);
struct class_14659e650 *class_146196bd0__vf16(void);
struct s_14224b450_1 *sub_14224b450(uint64_t a1, struct s_14224b450_1 *a2);
int8_t sub_14224b460(struct s_14224b460_0 *a1, uint16_t a2);
int8_t class_146196ba0__vf0(uint64_t a1, void *a2);
void *class_146196ba0__vf1(uint64_t a1, void *a2);
void *sub_14224b4e0(uint64_t a1, void *a2);
void sub_14224b500(void *a1);
void sub_14224b510(void *a1);

#ifdef __cplusplus
}
#endif
