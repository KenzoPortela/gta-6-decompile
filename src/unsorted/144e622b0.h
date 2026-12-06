#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e62410_32 s_14003bdc0_0
#define s_144e62380_0 s_14016cf40_0
#define s_144e62410_0 s_14016cf40_0
#define s_144e62340_1 s_140183fc0_32
#define s_144e62410_33 s_14005d3e0_41
#define s_144dc9cb0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_144e624d0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e624d0_0) == 72, "");

struct s_140015390_0;
struct s_140183fc0_32;
struct s_140015390_0;
struct s_140015390_0;
struct s_144e624d0_0;

void sub_144e622b0(struct s_144dc9cb0_0 *a1, struct s_144e624d0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144e622f0(struct s_144e62380_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144e62330(struct s_144e62380_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144e62340(struct s_144dc9cb0_0 *a1, struct s_144e62340_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144e62380(struct s_144e62380_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144e62410(struct s_144e62410_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_144e624d0(struct s_144e624d0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
