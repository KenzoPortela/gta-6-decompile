#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff9670_32 s_14006a390_1
#define s_141ff9670_33 s_14006a390_1
#define s_141ff9670_34 s_14006a390_32
#define s_141ff96d0_0 s_1400682f0_33
#define s_141ff9770_0 s_1400682f0_33
#define s_141ff9910_0 s_1400056a0_0

struct s_141ff9670_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff9670_1) == 24, "");

struct s_141ff9670_1;
struct s_1400682f0_33;
struct s_1400682f0_33;
struct s_1400056a0_0;

extern uint32_t g_14a951cb8;
extern uint32_t g_14a951cd8;
extern uint32_t g_14a951cdc;
extern uint64_t g_14a951ce0;
extern uint32_t g_14a951ce8;
extern uint32_t g_14a951cec;
extern uint64_t g_14a951cf0;

int32_t sub_141ff94d0(void *a1);
void sub_141ff9560(void *a1);
int32_t sub_141ff95f0(void *a1, void *a2);
int8_t sub_141ff9670(uint64_t a1, struct s_141ff9670_1 *a2, void *a3);
int32_t sub_141ff96d0(struct s_141ff96d0_0 *a1, uint8_t a2);
void sub_141ff9770(struct s_141ff9770_0 *a1);
void sub_141ff97e0(void *a1);
void sub_141ff98b0(void *a1, uint32_t a2, uint8_t a3, uint64_t a4);
void sub_141ff9910(struct s_141ff9910_0 *a1, uint32_t a2);
void sub_141ff9f00(void);

#ifdef __cplusplus
}
#endif
