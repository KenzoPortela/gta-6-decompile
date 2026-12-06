#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4c2a0_1 s_1408f1970_43

#define FD_SLOTS_class_146315ec0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146315ec0_vtbl { FD_SLOTS_class_146315ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315ec0_vtbl) == 72, "");
#define FD_FIELDS_class_146315ec0 \
    uint32_t f0x8_32;
struct class_146315ec0 { union { struct class_146315ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315ec0 
#ifdef __cplusplus
int32_t vf8(struct s_1408f1970_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315ec0) == 12, "");

struct class_146315ec0;
struct class_14659e650;
struct s_1408f1970_43;

extern uint64_t g_14696f840;
extern uint32_t g_14696f850;
extern uint8_t g_147bc67f0[];
extern uint32_t g_147bc7d08;

int8_t class_146318f90__vf0(uint64_t a1, void *a2);
void *class_146318f90__vf1(uint64_t a1, void *a2);
int32_t class_146318f90__vf4(void);
struct class_14659e650 *class_146318f90__vf16(void);
int8_t sub_142a4c220(void);
int8_t class_146315ec0__vf0(uint64_t a1, void *a2);
void *class_146315ec0__vf1(uint64_t a1, void *a2);
void *sub_142a4c280(uint64_t a1, void *a2);
void sub_142a4c2b0(void *a1);
void sub_142a4c2c0(void *a1);
void sub_142a4c2d0(void *a1);
int8_t sub_142a4c2e0(uint32_t a1);
int32_t sub_142a4c310(uint32_t a1);
void sub_142a4c350(void *a1);

#ifdef __cplusplus
}
#endif
