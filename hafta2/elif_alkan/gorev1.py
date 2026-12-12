nums=[4,1,9,3]
target=12
for a in range(len(nums)):
	for b in range (a+1,len(nums)):
		if nums[a] +nums[b] ==target:
			print([a,b])
