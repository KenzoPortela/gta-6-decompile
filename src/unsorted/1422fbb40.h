#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422fbbb0_1 s_140487030_32
#define s_1422fbbb0_33 s_140081150_36
#define s_1422fbda0_32 s_14019bd50_35

struct s_1422fbbb0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[213];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422fbbb0_32) == 342, "");

struct class_1461b0490;
struct class_1463178b0;

extern uint32_t g_14685a5b0;

int8_t class_1461b0490__vf3(uint64_t a1, void *a2);
void *class_1461b0490__vf4(uint64_t a1, void *a2);
int32_t sub_1422fbba0(void);
void sub_1422fbe10(void *a1);

#ifdef __cplusplus
}
#endif
