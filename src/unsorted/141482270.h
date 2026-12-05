#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141482430_0 s_141482200_0
#define s_141482270_1 s_1402720a0_2
#define s_1414822f0_32 s_14000b830_32
#define s_1414822f0_33 s_140049890_33
#define s_1414822f0_35 s_1400668b0_32
#define s_141482430_1 s_1401ec2b0_35

struct s_1414822f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414822f0_1) == 40, "");
struct s_1414822f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414822f0_34) == 40, "");

struct s_1402720a0_2;
struct s_1414822f0_1;
struct s_141482200_0;
struct s_1401ec2b0_35;

extern uint8_t g_14958865a;

int32_t sub_141482270(struct s_141482430_0 *a1, struct s_141482270_1 *a2);
int8_t sub_1414822d0(void *a1, uint8_t a2);
int32_t sub_1414822f0(struct s_141482430_0 *a1, struct s_1414822f0_1 *a2);
int8_t sub_141482430(struct s_141482430_0 *a1, struct s_141482430_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
