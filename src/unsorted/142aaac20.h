#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aab350_0 s_1419cd040_0
#define s_142aaae00_32 s_140001440_34
#define s_142aaaf30_1 s_14003d350_38
#define s_142aaaf30_32 s_1400019e0_34
#define s_142aab350_33 s_14003aff0_32
#define s_142aab410_32 s_140007210_32
#define s_142aab410_33 s_140007210_32
#define s_142aab410_34 s_140007210_32
#define s_142aab410_35 s_140007210_32
#define s_142aab410_36 s_140007210_32
#define s_142aab410_37 s_140007210_32
#define s_142aab410_38 s_140007210_32
#define s_142aab410_39 s_140007210_32
#define s_142aab410_40 s_140007210_32
#define s_142aab410_41 s_140007210_32
#define s_142aab410_42 s_140007210_32
#define s_1419cd040_0 s_140123730_33

struct s_142aaadb0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aaadb0_0) == 48, "");
struct s_142aab350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aab350_32) == 16, "");
#define s_142aaaf30_0 class_14631ece0

struct class_14631ea30;
struct class_14631eab0;
struct class_14631eaf0;
struct class_14631eb90;
struct class_14631ecb0;
struct class_14631ece0;
struct class_146683f40;
struct s_142aaadb0_0;
#define s_142aaaf30_0 class_14631ece0
struct class_14631ece0;
struct s_14003d350_38;
struct s_140123730_33;

extern uint64_t g_14a9edaa0;
extern uint64_t g_14a9edac8;

struct class_146683f40 *sub_142aaad80(struct class_146683f40 *a1, uint32_t a2);
void sub_142aaadb0(struct s_142aaadb0_0 *a1);
void sub_142aaadc0(void);
void sub_142aaaf30(struct s_142aaaf30_0 *a1, struct s_142aaaf30_1 *a2);
void sub_142aaafa0(void);
int8_t sub_142aab350(struct s_142aab350_0 *a1, uint64_t a2, void *a3);
void sub_142aab410(void);

#ifdef __cplusplus
}
#endif
