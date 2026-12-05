#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423bf890_32 s_14225f390_32
#define s_1423bf890_33 s_14012ac20_32
#define s_1423bf890_34 s_140212c70_34

struct s_1423bf890_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4372];
    uint64_t f0x1118_64;
    uint8_t _pad_0x1120[26];
    uint8_t f0x113a_8;
    uint8_t f0x113b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bf890_0) == 4412, "");

struct s_1423bf890_0;

extern uint32_t g_1468837b8;

void sub_1423bf890(struct s_1423bf890_0 *a1);
uint64_t sub_1423bfb10(void);
void sub_1423bfb50(void *a1);
void *sub_1423bfb60(void *a1);

#ifdef __cplusplus
}
#endif
