#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4b070_1 s_1402ed250_34
#define s_142a4b110_1 s_140231120_60
#define s_142a4b130_1 s_140231120_60

#define FD_SLOTS_class_1463197f0 \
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
    fn_t vf21;
struct class_1463197f0_vtbl { FD_SLOTS_class_1463197f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463197f0_vtbl) == 176, "");
#define FD_FIELDS_class_1463197f0
struct class_1463197f0 { union { struct class_1463197f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463197f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463197f0) == 8, "");
struct s_142a4af70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[276];
            uint16_t f0x114_16;
            uint8_t _pad_0x116[2];
            uint8_t f0x118_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4af70_1) == 281, "");
struct s_142a4af90_1 {
    uint8_t _pad_0x0[276];
    uint16_t f0x114_16;
    uint8_t _pad_0x116[2];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4af90_1) == 281, "");

struct class_1463197f0;
struct class_1463198a0;
struct class_14659e650;
struct s_142a4af70_1;
struct s_142a4af90_1;
struct s_1402ed250_34;
struct s_140231120_60;
struct s_140231120_60;

extern const uint8_t g_1463197f0[];
extern uint64_t g_1469700a0;
extern uint32_t g_1469700b0;
extern uint64_t g_1469700c0;
extern uint32_t g_1469700d0;
extern uint64_t g_1469700e0;
extern uint32_t g_1469700f0;
extern uint32_t g_147bc7da0;
extern uint32_t g_147bc7da8;
extern uint32_t g_147bc7db0;

int8_t class_146319950__vf0(uint64_t a1, void *a2);
void *class_146319950__vf1(uint64_t a1, void *a2);
int32_t class_146319950__vf4(void);
int32_t class_146319950__vf7(uint64_t a1, struct s_142a4af70_1 *a2);
int32_t class_146319950__vf8(uint64_t a1, struct s_142a4af90_1 *a2, uint64_t a3, uint8_t a4);
struct class_14659e650 *class_146319950__vf16(void);
void sub_142a4afe0(void *a1);
struct class_14659e650 *class_1463198a0__vf16(void);
void sub_142a4b000(uint64_t a1, struct class_1463198a0 *a2);
int8_t class_1463198a0__vf0(uint64_t a1, void *a2);
void *class_1463198a0__vf1(uint64_t a1, void *a2);
int32_t class_1463198a0__vf4(void);
void class_1463198a0__vf7(uint64_t a1, struct s_142a4b070_1 *a2);
void sub_142a4b080(void *a1);
struct class_14659e650 *sub_142a4b090(void);
void sub_142a4b0a0(uint64_t a1, struct class_1463197f0 *a2);
int8_t class_1463197f0__vf0(uint64_t a1, void *a2);
void *class_1463197f0__vf1(uint64_t a1, void *a2);
int32_t class_1463197f0__vf4(void);
void class_1463197f0__vf7(uint64_t a1, struct s_142a4b110_1 *a2, uint64_t a3, uint8_t a4);
void class_1463197f0__vf8(uint64_t a1, struct s_142a4b130_1 *a2, uint64_t a3, uint8_t a4);
void sub_142a4b150(void *a1);

#ifdef __cplusplus
}
#endif
