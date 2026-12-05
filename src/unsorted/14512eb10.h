#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512eda0_33 s_1406f0c70_33
#define s_14512ee70_33 s_1406f0c70_33
#define s_14512eda0_0 s_141180bc0_0
#define s_14512ee70_0 s_141180bc0_0
#define s_14512eda0_32 s_141180bc0_32
#define s_14512ee70_32 s_141180bc0_32
#define s_14512ede0_0 s_14007c4d0_32
#define s_14512eff0_32 s_1415d3270_34

struct s_14512eff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512eff0_0) == 16, "");

struct s_141180bc0_0;
struct s_14007c4d0_32;
struct s_141180bc0_0;
struct s_14512eff0_0;

extern uint8_t g_149187cc0[];
extern uint8_t g_149187cc4[];

void sub_14512eb10(void);
void sub_14512eda0(struct s_14512eda0_0 *a1);
int8_t sub_14512ede0(struct s_14512ede0_0 *a1, void *a2);
void sub_14512ee70(struct s_14512ee70_0 *a1);
void sub_14512eff0(struct s_14512eff0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
