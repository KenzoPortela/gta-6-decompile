#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436cb350_32 s_140072420_39
#define s_1436cb3b0_32 s_140072420_39

struct s_1436cb350_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436cb350_0) == 40, "");
struct s_1436cb3b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436cb3b0_0) == 32, "");

struct class_14659e650;
struct s_1436cb350_0;
struct s_1436cb3b0_0;

extern uint64_t g_146b83ed0;
extern uint64_t g_146b84280;

void sub_1436cb350(struct s_1436cb350_0 *a1);
void sub_1436cb3b0(struct s_1436cb3b0_0 *a1);
struct class_14659e650 *sub_1436cb410(void);
void *sub_1436cb420(void);
void sub_1436cb450(uint64_t a1, struct s_1436cb350_0 *a2);
struct class_14659e650 *sub_1436cb460(void);
void sub_1436cb470(uint64_t a1, struct s_1436cb3b0_0 *a2);

#ifdef __cplusplus
}
#endif
