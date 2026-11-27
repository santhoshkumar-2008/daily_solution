status=$(git  status --porcelain)
echo "$status"
if [ -z "$status" ]; then
 echo "hihiiiihi"
fi
